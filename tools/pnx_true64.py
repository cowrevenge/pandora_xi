#!/usr/bin/env python3
"""tools/pnx_true64.py - THE RULE: a function counts only when it is true 64-bit code.

    python tools/pnx_true64.py            scan the tree, print the numbers, write the lists below
    python tools/pnx_true64.py unit ADDR  what one unit still needs, with the lines
    python tools/pnx_true64.py selftest

A unit is BOXED when its code still depends on a 32-bit address or on the 32-bit memory layout. A boxed unit can
be judged equal to the original and is still not done: it only works while the game's memory sits in a 4 GB box.
Boxed units are not counted as gold, not judged by the farm and not repaired by the GPUs. The reasons:

  number_as_address   XI_PTR / XI_CAST: a 32-bit number is turned into a pointer
  address_as_number   a pointer is cut down to a 32-bit number
  pointer_in_u32      a parameter, global or struct field that holds a pointer (this scan proves it from the code
                      that uses it) is declared as a 32-bit number
  fixed_global        XI_GLOBAL: a variable of the game reached by its old address, not by a real variable
  image_address       any other address of the old image written as a number (vtables, tables, strings, code)
  raw_offset          an object read or written by byte offset, not by field: offsets move when pointers are 8 bytes
  guest_stack         the old stack pointer (pnx_esp, pnx_sp0)
  guest_call          a call by old code address (pnx_gcall)

Lists, all in git: notes/true64.json (totals), notes/true64.tsv (one line per unit), types/pointers64.csv (every
parameter, global and field that holds a pointer, so must become 8 bytes, with how many places prove it).

What this scan cannot see: a pointer that is only ever copied around in 32-bit numbers and never used as an
address by any unit. So "true" is "no known 32-bit dependency", and pointers64.csv can still grow.
"""
import csv
import json
import os
import re
import sys
import time

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
NATIVE = os.path.join(ROOT, 'src', 'native')
STORE = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json')
MIRROR = os.path.join(ROOT, 'notes', 'judged_x86.json')
CACHE = os.path.join(ROOT, 'build', 'true64_cache.json')
OUT_JSON = os.path.join(ROOT, 'notes', 'true64.json')
OUT_TSV = os.path.join(ROOT, 'notes', 'true64.tsv')
OUT_PTR = os.path.join(ROOT, 'types', 'pointers64.csv')
TOTAL = 21505

LOCAL = (
    ('number_as_address', re.compile(r'\bXI_(?:PTR|CAST)\s*\(')),
    ('address_as_number', re.compile(r'\(\s*(?:uint32_t|int32_t|unsigned|int)\s*\)\s*\(\s*uintptr_t\s*\)|\bxi_addr32\b')),
    ('fixed_global', re.compile(r'\bXI_GLOBAL\s*\(')),
    ('raw_offset', re.compile(r'\bxi_(?:ld|st)[a-z0-9]*\s*\(|\bpnx_ld[a-z0-9]*\s*\('
                              r'|\(\s*(?:unsigned\s+|signed\s+)?char\s*\*\s*\)\s*\(?[^;,]{0,60}?\)?\s*\+')),
    ('guest_stack', re.compile(r'\b(?:pnx_esp|pnx_sp0|pnx_sp0_src|in_esp|pnx_entry\w*)\b')),
    ('guest_call', re.compile(r'\bpnx_gcall\w*')),
)
GLOBAL = re.compile(r'\bXI_GLOBAL\s*\([^,()]*(?:\([^()]*\))?[^,()]*,\s*0x[0-9a-fA-F]+u?\s*\)')
IMAGE = re.compile(r'\b0x10[0-9a-fA-F]{6}[uU]?\b')
REASONS = [n for n, _r in LOCAL] + ['image_address', 'pointer_in_u32']


def code(text):
    """The text without comments and #include lines."""
    text = re.sub(r'/\*.*?\*/', ' ', text, flags=re.S)
    return re.sub(r'//[^\n]*|(?m:^[ \t]*#[^\n]*)', '', text)


def local_reasons(text):
    """{reason: places} of one unit, from its own text."""
    c = code(text)
    if re.search(r'(?m)^#define XI_TYPED\b', text):              # a converted unit: pnx_entry is a small number that says
        c = re.sub(r'\bpnx_entry\b', 'resume_at', c)             # where to go on (1, 2, 3), not an address on the old stack
    out = {}
    for name, rx in LOCAL:
        n = len(rx.findall(c))
        if n:
            out[name] = n
    n = len(IMAGE.findall(GLOBAL.sub(' ', c)))
    if n:
        out['image_address'] = n
    return out


# ------------------------------------------------------------------------------------------------ who holds a pointer

CASTS = re.compile(r'^\(\s*(?:const\s+|volatile\s+)*(?:u?int(?:8|16|32|64)_t|unsigned(?:\s+\w+)?|int|float|uintptr_t|'
                   r'(?:struct\s+)?\w+\s*\*+)\s*\)')


def peel(x):
    """An expression without the casts and brackets around it."""
    x = x.strip()
    while True:
        m = CASTS.match(x)
        if m and x[m.end():].strip():
            x = x[m.end():].strip()
            continue
        if x.startswith('(') and x.endswith(')'):
            d = 0
            for i, ch in enumerate(x):
                d += (ch == '(') - (ch == ')')
                if d == 0:
                    break
            if i == len(x) - 1:
                x = x[1:-1].strip()
                continue
        return x


def args_at(c, i):
    """The arguments of the call whose '(' is at c[i], or None."""
    d, out, start = 0, [], i + 1
    for j in range(i, min(len(c), i + 6000)):
        ch = c[j]
        if ch in '([{':
            d += 1
        elif ch in ')]}':
            d -= 1
            if d == 0:
                last = c[start:j]
                if last.strip() or out:
                    out.append(last)
                return out
        elif ch == ',' and d == 1:
            out.append(c[start:j])
            start = j + 1
    return None


HEAD = re.compile(r'(?m)^[A-Za-z_][\w \t\*]*?\b([A-Za-z_]\w*)\s*\(([^;{}]*)\)\s*\{')
CALL = re.compile(r'\b([A-Za-z_]\w*)\s*\(')


def parse(text):
    """What one unit says: {name, params [(type, name)], uses, calls, copies}. `slot` names below: ['P', i],
    ['G', address], ['F', class, field]."""
    c = code(text)
    h = HEAD.search(c)
    if not h:
        return None
    params = []
    for p in h.group(2).split(','):
        m = re.match(r'^\s*(.*?)(\w+)\s*(?:\[\s*\d*\s*\])?\s*$', p, re.S)
        if m and m.group(1).strip():
            params.append([' '.join(m.group(1).split()), m.group(2)])
    body = c[h.end():]
    index = {}
    for i, (_t, n) in enumerate(params):
        if not re.search(r'(?<![\w.>*])%s\s*(?:=(?!=)|[-+*/|&^]=|<<=|>>=|\+\+|--)' % re.escape(n), body):
            index[n] = i                                 # never assigned: it is the caller's value everywhere

    def slot(x):
        x = peel(x)
        if x in index:
            return ['P', index[x]]
        m = re.match(r'^XI_GLOBAL\s*\(\s*(?:u?int32_t)\s*,\s*(0x[0-9a-fA-F]+)u?\s*\)$', x)
        if m:
            return ['G', m.group(1).lower()]
        m = re.match(r'^(\w+)\s*->\s*(\w+)$', x)
        if m and m.group(1) in index:
            cl = re.search(r'struct\s+(\w+)', params[index[m.group(1)]][0])
            if cl:
                return ['F', cl.group(1), m.group(2)]
        return None

    uses, calls, copies, fields = [], [], [], []
    for m in CALL.finditer(body):
        n = m.group(1)
        if n in ('if', 'while', 'for', 'switch', 'return', 'sizeof', 'XI_GLOBAL') or n.startswith('xi_'):
            continue
        a = args_at(body, m.end() - 1)
        if a is None:
            continue
        if n in ('XI_PTR', 'XI_CAST'):
            if len(a) == 2:
                # the address itself, or address + a small constant
                x = peel(a[1])
                k = re.match(r'^(.*\S)\s*\+\s*\(?\s*(?:0x[0-9a-fA-F]{1,5}|\d{1,6})u?\s*\)?$', x, re.S)
                s = slot(x) or (slot(k.group(1)) if k else None)
                if s:
                    uses.append(s)
            continue
        ss = [slot(x) for x in a]
        if any(ss):
            calls.append([n, ss])
    for m in re.finditer(r'(XI_GLOBAL\s*\(\s*u?int32_t\s*,\s*0x[0-9a-fA-F]+u?\s*\)|\b\w+\s*->\s*\w+)\s*=(?!=)\s*([^;]{1,120});', body):
        a, b = slot(m.group(1)), slot(m.group(2))
        if a and b:
            copies.append([a, b])
    for m in re.finditer(r'\b(\w+)\s*->\s*(\w+)', body):
        s = slot(m.group(0))
        if s and s not in fields:
            fields.append(s)
    return {'name': h.group(1), 'params': params, 'uses': uses, 'calls': calls, 'copies': copies, 'fields': fields,
            'globals': sorted(set(g.lower() for g in re.findall(
                r'XI_GLOBAL\s*\(\s*u?int32_t\s*,\s*(0x[0-9a-fA-F]+)u?', body)))}


def units():
    out = {}
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            m = re.search(r'_([0-9a-f]{8})\.c$', f)
            if m:
                out[m.group(1)] = os.path.join(dp, f)
    return out


def load(path, default=None):
    try:
        with open(path, encoding='utf-8') as fh:
            return json.load(fh)
    except (OSError, ValueError):
        return {} if default is None else default


def write(path, text):
    os.makedirs(os.path.dirname(path), exist_ok=True)
    tmp = '%s.%d.tmp' % (path, os.getpid())
    with open(tmp, 'w', encoding='utf-8', newline='\n') as fh:
        fh.write(text)
    for n in range(20):
        try:
            os.replace(tmp, path)
            return
        except OSError:                                          # a reader holds it open (Windows)
            time.sleep(0.1 * (n + 1))
    os.remove(tmp)


def version():
    with open(os.path.abspath(__file__), 'rb') as fh:
        import hashlib
        return hashlib.sha1(fh.read().replace(b'\r\n', b'\n')).hexdigest()[:12]


def field_types():
    """(class, field) -> declared type, from types/classes.h."""
    out, cur = {}, None
    try:
        for ln in open(os.path.join(ROOT, 'types', 'classes.h'), encoding='utf-8', errors='replace'):
            m = re.match(r'^struct (\w+) \{', ln)
            if m:
                cur = m.group(1)
            elif cur:
                m = re.match(r'^\s+(.+?)\s*\b(\w+)(?:\[\d+\])?;', ln)
                if m:
                    out[(cur, m.group(2))] = m.group(1).strip()
    except OSError:
        pass
    return out


def scan(say=None):
    """{'units': {entry: {reason: places}}, 'pointers': {slot: ...}}. Unchanged files come from the cache."""
    ver = version()
    old = load(CACHE)
    if old.get('version') != ver:
        old = {}
    files, seen = {}, old.get('files') or {}
    us = units()
    n_new = 0
    for e, p in us.items():
        try:
            st = os.stat(p)
            key = [st.st_mtime_ns, st.st_size]
            hit = seen.get(e)
            if hit and hit['key'] == key:
                files[e] = hit
                continue
            with open(p, encoding='utf-8', errors='replace') as fh:
                t = fh.read()
        except OSError:
            continue
        files[e] = {'key': key, 'local': local_reasons(t), 'facts': parse(t)}
        n_new += 1
        if say and n_new % 5000 == 0:
            say('    read %d changed unit(s)' % n_new)
    if n_new or len(files) != len(seen):
        write(CACHE, json.dumps({'version': ver, 'files': files}, separators=(',', ':')))

    by_name = {}
    for e, r in files.items():
        if r['facts']:
            by_name.setdefault(r['facts']['name'], []).append(e)
    # slots proven to hold a pointer: (kind, ...) -> [places, how]
    ptr = {}

    def full(e, s):
        return ('P', e, s[1]) if s[0] == 'P' else tuple(s)
    for e, r in files.items():
        f = r['facts']
        if not f:
            continue
        for i, (t, _n) in enumerate(f['params']):
            if '*' in t and not re.match(r'out_|pnx_', _n):
                ptr[('P', e, i)] = [0, 'declared as a pointer']
        for s in f['uses']:
            k = full(e, s)
            ptr.setdefault(k, [0, 'used as an address'])[0] += 1
    # and what is handed on: a value passed to a parameter that is a pointer is one, a parameter that is given a
    # pointer is one, both sides of a copy are one
    links = []
    for e, r in files.items():
        f = r['facts']
        if not f:
            continue
        for name, ss in f['calls']:
            ts = by_name.get(name) or ()
            if len(ts) != 1:
                continue
            tp = files[ts[0]]['facts']['params']
            for i, s in enumerate(ss):
                if s and i < len(tp) and not re.match(r'out_|pnx_', tp[i][1]):
                    links.append((full(e, s), ('P', ts[0], i)))
        for a, b in f['copies']:
            links.append((full(e, a), full(e, b)))
    rounds = 0
    moved = True
    while moved and rounds < 60:
        moved = False
        rounds += 1
        for a, b in links:
            if (a in ptr) != (b in ptr):
                ptr[a if b in ptr else b] = [1, 'passed on or copied as one']
                moved = True

    ftypes = field_types()
    narrow_f = set(k for k in ptr if k[0] == 'F' and '*' not in ftypes.get((k[1], k[2]), '*'))
    out = {}
    for e, r in files.items():
        why = dict(r['local'])
        f = r['facts']
        if f:
            n = sum(1 for i, (t, nm) in enumerate(f['params'])
                    if ('P', e, i) in ptr and '*' not in t and 'uintptr_t' not in t and not nm.startswith('pnx_'))
            n += sum(1 for g in f['globals'] if ('G', g) in ptr)
            n += sum(1 for s in f['fields'] if tuple(s) in narrow_f)
            if n:
                why['pointer_in_u32'] = n
        else:
            why['unreadable'] = 1
        out[e] = why
    return {'units': out, 'pointers': ptr, 'files': files, 'paths': us, 'ftypes': ftypes}


def store():
    return load(STORE) or load(MIRROR)


def totals(units_why, st):
    # a verdict from before a unit was rewritten in 64-bit is about the old text: it does not count until the judge
    # has seen the new one
    since = load(os.path.join(ROOT, 'notes', 'typed64.json'))
    # `at` is when the unit's own text last changed: a drop that leaves a unit byte for byte as it was takes nothing
    # away from its verdict (and the farm, rightly, does not ask such a unit again)
    last = since.get('installed') or ''
    old = set(e for e, u in (since.get('units') or {}).items()
              if str((st.get(e) or {}).get('ts') or '')[:19] < (u.get('at') or last))
    gold = [e for e, v in st.items() if (v or {}).get('tier') == 'gold' and e not in old]
    true = set(e for e, w in units_why.items() if not w)
    tg = [e for e in gold if e in true]
    return {'total': TOTAL, 'units': len(units_why), 'true64': len(true), 'boxed': len(units_why) - len(true),
            'gold_true64': len(tg), 'trusted_true64': sum(1 for e in tg if st[e].get('verified')),
            'gold_boxed': len(gold) - len(tg), 'judged': len(st), 'waiting_for_judge': len(old & true)}


_MEMO = {'at': 0.0, 'why': None}


def boxed_units(max_age=120):
    """Set of entries that are boxed now. Used by the farm and the repair lane."""
    if _MEMO['why'] is None or time.time() - _MEMO['at'] > max_age:
        _MEMO['why'] = scan()['units']
        _MEMO['at'] = time.time()
    return set(e for e, w in _MEMO['why'].items() if w)


def only_true64():
    """The rule is on unless "true64_only": false stands in tools/pnx_engine.json (or PNX_TRUE64=0)."""
    env = (os.environ.get('PNX_TRUE64') or '').strip().lower()
    if env:
        return env not in ('0', 'off', 'no', 'false')
    return load(os.path.join(HERE, 'pnx_engine.json')).get('true64_only', True) is not False


def adds_box(old, new):
    """The first reason an edit adds or makes worse, or None."""
    a, b = local_reasons(old), local_reasons(new)
    for k in REASONS:
        if b.get(k, 0) > a.get(k, 0):
            return k
    return None


def report(say=print):
    r = scan(say)
    st = store()
    t = totals(r['units'], st)
    by = {}
    alone = {}
    for w in r['units'].values():
        for k in w:
            by[k] = by.get(k, 0) + 1
        if len(w) == 1:
            k = next(iter(w))
            alone[k] = alone.get(k, 0) + 1
    names = r['files']
    kinds = {'P': 'parameter', 'G': 'global', 'F': 'field'}
    rows = []
    for k, (n, how) in r['pointers'].items():
        if k[0] == 'P':
            f = names[k[1]]['facts']
            ty, nm = f['params'][k[2]]
            if '*' in ty:
                continue                                         # already a pointer in the code
            rows.append((kinds['P'], '%s %s' % (k[1], f['name']), nm, ty, n, how))
        elif k[0] == 'G':
            rows.append((kinds['G'], k[1], '', 'uint32_t', n, how))
        else:
            ty = r['ftypes'].get((k[1], k[2]), '?')
            if '*' in ty:
                continue
            rows.append((kinds['F'], k[1], k[2], ty, n, how))
    rows.sort(key=lambda x: (x[0], -x[4], x[1], x[2]))
    import io
    buf = io.StringIO()
    w = csv.writer(buf, lineterminator='\n')
    w.writerow(['kind', 'where', 'name', 'declared_as', 'places', 'proof'])
    w.writerows(rows)
    write(OUT_PTR, buf.getvalue())
    lines = ['entry\tstate\ttier\tneeds\tfile']
    for e in sorted(r['units'], key=lambda e: (len(r['units'][e]), sum(r['units'][e].values()), e)):
        why = r['units'][e]
        lines.append('%s\t%s\t%s\t%s\t%s' % (e, 'boxed' if why else 'true64', (st.get(e) or {}).get('tier') or '-',
                                             ' '.join('%s:%d' % (k, why[k]) for k in sorted(why)) or '-',
                                             os.path.relpath(r['paths'][e], NATIVE).replace('\\', '/')))
    write(OUT_TSV, '\n'.join(lines) + '\n')
    widen = {}
    for x in rows:
        widen[x[0]] = widen.get(x[0], 0) + 1
    doc = dict(t, at=time.strftime('%Y-%m-%dT%H:%M:%S'), reasons=by, only_this_reason=alone, must_become_pointers=widen)
    write(OUT_JSON, json.dumps(doc, indent=1, sort_keys=True) + '\n')
    return doc


def show(doc, say=print):
    say('  TRUE 64-BIT GOLD  %d of %d = %.2f%%   (%d survived the sabotage control)'
        % (doc['gold_true64'], doc['total'], 100.0 * doc['gold_true64'] / doc['total'], doc['trusted_true64']))
    say('  rewritten in 64-bit, waiting for the judge: %d' % doc.get('waiting_for_judge', 0))
    say('  gold but boxed    %d   equal to the original, still 32-bit inside, not counted' % doc['gold_boxed'])
    say('  units             %d true 64-bit, %d boxed' % (doc['true64'], doc['boxed']))
    say('  what the boxed ones need (units; in brackets those that need only this):')
    for k, n in sorted(doc['reasons'].items(), key=lambda x: -x[1]):
        say('    %-20s %6d  (%d)' % (k, n, doc['only_this_reason'].get(k, 0)))
    say('  held as 32-bit numbers, proven to be pointers: %s'
        % ', '.join('%d %ss' % (n, k) for k, n in sorted(doc['must_become_pointers'].items())))


def selftest():
    good = '#include "a.h"\nuint32_t f(struct A *self, uint32_t n)\n{\n    return self->count + n;\n}\n'
    cases = [
        ('plain typed code', good, set()),
        ('a comment does not count', good.replace('return', '/* XI_PTR(a, 0x10001000u) */ return'), set()),
        ('number as address', 'void f(uint32_t p)\n{\n    XI_CAST(struct A *, p)->n = 1;\n}\n', {'number_as_address'}),
        ('address as number', 'uint32_t f(struct A *self)\n{\n    return (uint32_t)(uintptr_t)(self);\n}\n', {'address_as_number'}),
        ('fixed global only', 'void f(uint32_t p)\n{\n    XI_GLOBAL(uint8_t, 0x104569c6u) = (uint8_t)(p);\n}\n', {'fixed_global'}),
        ('table address', 'uint32_t f(void)\n{\n    return 0x1099b138u;\n}\n', {'image_address'}),
        ('byte offset', 'uint32_t f(unsigned char *self)\n{\n    return xi_ld32(self + (44));\n}\n', {'raw_offset'}),
        ('byte offset by hand', 'void f(uint32_t *a)\n{\n    *(uint32_t *)((char *)(a) + 28u) = 1u;\n}\n', {'raw_offset'}),
        ('old stack', 'void f(uint32_t pnx_sp0_src)\n{\n    g(pnx_sp0_src - 4u);\n}\n', {'guest_stack'}),
        ('resume number, converted', '#define XI_TYPED\nvoid f(uint32_t pnx_entry)\n{\n    switch (pnx_entry) { case 1: return; }\n}\n', set()),
        ('resume address, boxed', 'void f(uint32_t pnx_entry)\n{\n    g(pnx_entry);\n}\n', {'guest_stack'}),
        ('old call', 'void f(void)\n{\n    pnx_gcall(1u, 0u, 0u, 0u, 0u, 0u);\n}\n', {'guest_call'}),
    ]
    ok = True
    for name, text, want in cases:
        got = set(local_reasons(text))
        ok = ok and got == want
        print('  %-28s %s %s' % (name, 'ok  ' if got == want else 'FAIL', ' '.join(sorted(got)) or 'true 64-bit'))
    f = parse('void f(uint32_t p, uint32_t n)\n{\n    XI_PTR(char *, p + 4u); g(n, XI_GLOBAL(uint32_t, 0x10480000u)); n2 = n;\n}\n')
    good_f = f['uses'] == [['P', 0]] and f['calls'] == [['g', [['P', 1], ['G', '0x10480000']]]]
    f = parse('void f(uint32_t p)\n{\n    p = 3u;\n    XI_PTR(char *, p);\n}\n')
    good_f = good_f and f['uses'] == []
    print('  %-28s %s' % ('who holds a pointer', 'ok' if good_f else 'FAIL'))
    ok = ok and good_f and adds_box(good, good.replace('n;', 'XI_GLOBAL(uint32_t, 0x10480000u);')) == 'fixed_global' \
        and adds_box(good, good.replace('+ n', '- n')) is None
    global load
    keep, load = load, lambda p: {'installed': '2026-02-02T00:00:00', 'units': {'a': {'at': '2026-01-01T00:00:00'}, 'b': {}}}
    try:
        t = totals({'a': {}, 'b': {}}, {k: {'tier': 'gold', 'ts': '2026-01-15T00:00:00+0900'} for k in 'ab'})
    finally:
        load = keep
    good_t = (t['gold_true64'], t['waiting_for_judge']) == (1, 1)
    print('  %-28s %s' % ('an unchanged unit counts', 'ok' if good_t else 'FAIL'))
    ok = ok and good_t
    print('true64 selftest: %s' % ('ALL OK' if ok else 'FAILED'))
    return 0 if ok else 1


def main():
    cmd = sys.argv[1] if len(sys.argv) > 1 else 'report'
    if cmd == 'selftest':
        return selftest()
    if cmd == 'unit':
        e = sys.argv[2].lower().replace('0x', '')
        r = scan()
        if e not in r['units']:
            print('no unit %s' % e)
            return 1
        print('%s  %s' % (e, os.path.relpath(r['paths'][e], ROOT)))
        print('  needs: %s' % (r['units'][e] or 'nothing, true 64-bit'))
        with open(r['paths'][e], encoding='utf-8', errors='replace') as fh:
            for n, ln in enumerate(re.sub(r'/\*.*?\*/', lambda m: '\n' * m.group(0).count('\n'), fh.read(), flags=re.S).split('\n'), 1):
                hit = [] if ln.lstrip().startswith('#') else sorted(local_reasons(ln))
                if hit:
                    print('  %5d  %-34s %s' % (n, ','.join(hit), ln.strip()[:110]))
        return 0
    print('scanning src/native for anything that is still 32-bit ...', flush=True)
    show(report())
    print('  written: notes/true64.json, notes/true64.tsv, types/pointers64.csv')
    return 0


if __name__ == '__main__':
    sys.exit(main())
