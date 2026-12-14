"""PASS 139 control: the anonymous-union recovery in tools/gen_classes.py.

The rule fires at GENERATION time, so the switch that matters is the header on disk, not the env var at
transpile time (my first A/B left the ON header in place and so believed a reversed rule was still present -
the same mistake the pass-49 note records). This control therefore REGENERATES the artefacts both ways and
only then asks the station about the rows.

Arms:
  population  what moved between the two generations (unknown rows recovered, union blocks emitted)
  attributable  with the rule OFF the generated files are BYTE-IDENTICAL to HEAD, and the 7 rows ship ONLY
                with the rule ON (the 5 that stay refused are listed as not credited)
  shape       every line the rule added to classes.h is a union line this rule writes
  predicate   ask the shipped generator about a partial overlap it must NOT absorb (it can say no)
  nodrift     installed units of the touched classes: which ones re-render differently under the ON header
  compile     gates at both widths
Run one arm at a time:  python build/control_union_139.py population
The tree is left in the ON state by every arm (restored in a finally).
"""
import csv
import json
import os
import shutil
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))

GEN = os.path.join(ROOT, 'tools', 'gen_classes.py')
ART = ['types/classes.h', 'types/check32.c', 'types/layout_index.json', 'types/UNKNOWN.csv',
       'types/tag_map.json']
TMP = os.path.join(ROOT, 'build', 'union139_swap')
ROWS = ['1015f3e0', '101601d0', '10160250', '101d82c0', '101d8450', '101d9330', '101e7ef0']
NOTCREDITED = ['1002d880', '1002d8f0', '1003e6b0', '100748f0', '10198d40']


def _save():
    os.makedirs(TMP, exist_ok=True)
    for rel in ART:
        dst = os.path.join(TMP, os.path.basename(rel))
        shutil.copyfile(os.path.join(ROOT, rel), dst)


def _restore():
    for rel in ART:
        src = os.path.join(TMP, os.path.basename(rel))
        if os.path.exists(src):
            shutil.copyfile(src, os.path.join(ROOT, rel))


def _gen(on):
    env = dict(os.environ)
    env['PNX_UNION_MEMBERS'] = '1' if on else '0'
    p = subprocess.run([sys.executable, GEN], cwd=ROOT, env=env, capture_output=True, text=True)
    if p.returncode != 0:
        raise SystemExit('gen_classes failed with the rule %s:\n%s' % ('ON' if on else 'OFF', p.stdout + p.stderr))
    return p.stdout


def _ask(entries):
    """Run the release path and return {entry: 'SHIP'|'refused'} from its own lines."""
    env = dict(os.environ)
    env['TAG'] = '139ctl'
    p = subprocess.run([sys.executable, os.path.join('build', 'install_127.py')] + entries,
                       cwd=ROOT, env=env, capture_output=True, text=True)
    out = p.stdout + p.stderr
    verdict = {}
    for line in out.splitlines():
        for e in entries:
            if line.startswith(e + ':'):
                verdict[e] = 'SHIP' if '-> SHIP' in line else 'refused'
    if len(verdict) != len(entries):
        raise SystemExit('the release path did not answer for every row:\n' + out[-1500:])
    return verdict, out


def _unknown_rows():
    with open(os.path.join(ROOT, 'types', 'UNKNOWN.csv'), encoding='utf-8') as fh:
        return list(csv.DictReader(fh))


def population():
    _save()
    _gen(True)
    on = _unknown_rows()
    on_rec = [r for r in on if r['state'].startswith('recovered')]
    on_drop = [r for r in on if 'behind a previous member' in r['reason']]
    text = open(os.path.join(ROOT, 'types', 'classes.h'), encoding='utf-8').read()
    _gen(False)
    off = _unknown_rows()
    off_drop = [r for r in off if 'behind a previous member' in r['reason']]
    off_text = open(os.path.join(ROOT, 'types', 'classes.h'), encoding='utf-8').read()
    _restore()
    print('population')
    print('  union blocks in classes.h : %d ON / %d OFF'
          % (text.count('union {'), off_text.count('union {')))
    print('  arms recovered            : %d ON / %d OFF' % (len(on_rec), 0))
    print('  listed drops              : %d ON / %d OFF  (moved %d)'
          % (len(on_drop), len(off_drop), len(off_drop) - len(on_drop)))
    print('  classes touched           : %d' % len({r['class'] for r in on_rec}))
    print('  total unknown rows        : %d ON / %d OFF' % (len(on), len(off)))


def attributable():
    _save()
    try:
        _gen(False)
        same = []
        for rel in ART:
            a = subprocess.run(['git', 'show', 'HEAD:' + rel], cwd=ROOT, capture_output=True, text=True)
            b = open(os.path.join(ROOT, rel), encoding='utf-8', newline='').read()
            # git shows blob text with LF; the working file is CRLF, so compare normalised
            same.append((rel, a.stdout.replace('\r\n', '\n').strip() == b.replace('\r\n', '\n').strip()))
        print('attributable: rule OFF reproduces the pre-pass artefacts')
        for rel, ok in same:
            print('   %-26s %s' % (rel, 'IDENTICAL to HEAD' if ok else 'DIFFERS  <-- not attributable'))
        off_v, off_out = _ask(ROWS)
        _gen(True)
        on_v, on_out = _ask(ROWS)
        print('rows (7 that the union rule is meant to release):')
        only_on, both, neither = [], [], []
        for e in ROWS:
            if on_v[e] == 'SHIP' and off_v[e] != 'SHIP':
                only_on.append(e)
            elif on_v[e] == 'SHIP' and off_v[e] == 'SHIP':
                both.append(e)
            else:
                neither.append(e)
        print('   ship ONLY with the rule : %d %s' % (len(only_on), only_on))
        print('   ship either way (free)  : %d %s' % (len(both), both))
        print('   ship neither (not yet)  : %d %s' % (len(neither), neither))
        if not both:
            print('   => every byte credited to this rule is a byte the rule moved')
        else:
            print('   => CREDIT THE FREE SHIPS SEPARATELY (they are not this rule)')
        nv, _ = _ask(NOTCREDITED)
        print('   the 5 rows still refused ON : %s' % sorted(nv))
    finally:
        _restore()


def shape():
    """Inspect ONLY what the rule changed. A line this rule writes is either union syntax, a base arm
    relocated into the union (the same text, removed elsewhere in the same struct), or a class banner whose
    only difference is the `,union` provenance the rule adds to name_sources. Anything else is foreign."""
    _save()
    try:
        _gen(False)
        off_lines = open(os.path.join(ROOT, 'types', 'classes.h'), encoding='utf-8').read().splitlines()
        _gen(True)
        on_lines = open(os.path.join(ROOT, 'types', 'classes.h'), encoding='utf-8').read().splitlines()
    finally:
        _restore()
    import difflib
    added, removed = [], []
    for l in difflib.unified_diff(off_lines, on_lines, n=0, lineterm=''):
        if l.startswith('+') and not l.startswith('+++'):
            added.append(l[1:].strip())
        elif l.startswith('-') and not l.startswith('---'):
            removed.append(l[1:].strip())
    from collections import Counter
    left = Counter(removed)

    def _banner_key(t):
        """A class banner with the `,union` provenance the rule adds removed, so an added banner that differs
        from a removed one ONLY by that tag is this rule recording its own work, not a new claim."""
        if not (t.startswith('/* class ') and 'name_sources=' in t):
            return None
        head, rest = t.split('name_sources=', 1)
        tags, tail = rest.split(' ', 1)
        stripped = ','.join(x for x in tags.split(',') if x != 'union')
        return head + 'name_sources=' + stripped + ' ' + tail

    removed_banners = {}
    for t in removed:
        k = _banner_key(t)
        if k:
            removed_banners.setdefault(k, 0)
            removed_banners[k] += 1
    foreign, relocated, banners, syntax = [], 0, 0, 0
    for t in added:
        if t.startswith('union {') or t == '};':
            syntax += 1
            continue
        if t.startswith('struct {') and 'pad_' in t and t.endswith('};'):
            syntax += 1
            continue
        k = _banner_key(t)
        if k and removed_banners.get(k, 0) > 0 and _banner_key(t) != t:
            removed_banners[k] -= 1              # only a `,union` tag was added
            banners += 1
            continue
        if t in left:                            # the base arm, moved inside the union
            left[t] -= 1
            relocated += 1
            continue
        foreign.append(t)
    print('shape: %d lines added by the rule (%d union syntax, %d relocated base arms, %d provenance banners)'
          % (len(added), syntax, relocated, banners))
    if foreign:
        print('   FOREIGN - not explainable by this rule (%d):' % len(foreign))
        for f in foreign[:12]:
            print('     ' + f)
        print('   => the rule writes something nobody authorised; do not ship')
    else:
        print('   => every added line is union syntax, a relocation of a line the rule also removed,')
        print('      or the `,union` provenance tag. Nothing else moved.')


def predicate():
    """Ask the shipped header with a LAYOUT WALK, not by trusting the names the rule wrote. Walk each emitted
    struct byte by byte; when a union appears, require that it starts at the offset the preceding members
    imply, that it is exactly as wide as its base member, and that every arm inside it lands at the offset
    its own pad claims and stays inside the base. Any disagreement is a bad layout claim."""
    import re
    text = open(os.path.join(ROOT, 'types', 'classes.h'), encoding='utf-8').read()
    WSZ = {'uint8_t': 1, 'int8_t': 1, 'char': 1, 'uint16_t': 2, 'int16_t': 2,
           'uint32_t': 4, 'int32_t': 4, 'float': 4, 'uint64_t': 8, 'int64_t': 8, 'double': 8}

    def width(ctype):
        if ctype.endswith('*'):
            return 4                                   # the assert gate runs at -m32
        return WSZ.get(ctype)

    member_re = re.compile(r'^(.+?)\s+([A-Za-z_]\w*)\s*;$')
    pad_re = re.compile(r'^char\s+\w+\[(\d+)\];$')
    arm_re = re.compile(r'^struct \{ uint8_t pad_([0-9a-f]+)_([0-9a-f]+)\[(\d+)\]; '
                        r'(\S+)\s+([A-Za-z_]\w*);'
                        r'(?: uint8_t tail_[0-9a-f]+_[0-9a-f]+\[(\d+)\];)? \};$')
    base_re = re.compile(r'^(\S+)\s+([A-Za-z_]\w*);$')
    MULTI = {'unsigned int': 4, 'signed int': 4, 'unsigned char': 1, 'signed char': 1,
             'unsigned short': 2, 'short': 2, 'unsigned long': 4, 'long': 4,
             'long long': 8, 'unsigned': 4}

    def width(ctype):
        c = ctype.strip()
        if '*' in c:
            return 4                                   # a pointer is 4 bytes where the asserts run
        if c in MULTI:
            return MULTI[c]
        return WSZ.get(c)

    blocks = re.split(r'\nstruct (\w+) \{', text)
    checked, bad, unparsed = 0, [], []
    for i in range(1, len(blocks), 2):
        cls, body = blocks[i], blocks[i + 1].split('\n')
        # the split leaves the closing `} PANDORA_PACKED;` and the banner of the next struct in `body`;
        # the struct closer sits at column 0 while a union's `};` is indented, so only an unindented `}` ends
        # this struct (cutting at the first `};` silently dropped every union after the first)
        for _z, _ln in enumerate(body):
            if _ln.startswith('}'):
                body = body[:_z]
                break
        cur = 0
        j = 0
        while j < len(body):
            raw = body[j].strip()
            if raw.startswith('union {'):
                # collect the block: the arm lines end with `};` too, so the union's terminator is the line
                # that is ONLY `};`
                k = j + 1
                while k < len(body) and body[k].strip() != '};':
                    k += 1
                inner = [x.strip() for x in body[j + 1:k]]
                base_t = base_n = None
                arms = []
                for line in inner:
                    if line.startswith('struct {'):
                        m = arm_re.match(line)
                        if not m:
                            bad.append((cls, '0x%x' % cur, 'arm line the walk cannot parse: ' + line[:60]))
                        else:
                            arms.append(m.groups())
                    else:
                        m = base_re.match(line)
                        if m and base_t is None:
                            base_t, base_n = m.groups()
                if base_t is None:
                    bad.append((cls, '0x%x' % cur, 'union with no base member'))
                    j = k + 1
                    continue
                bw = width(base_t)
                if bw is None:
                    bad.append((cls, base_n, 'base of unknown width: %s' % base_t))
                    j = k + 1
                    continue
                union_start = cur
                cur += bw                                   # the union is as wide as its widest member
                for padn, offx, padc, arm_t, arm_n, tailn in arms:
                    off = int(offx, 16)
                    checked += 1
                    aw = width(arm_t)
                    if aw is None:
                        bad.append((cls, arm_n, 'arm of unknown width: %s' % arm_t))
                        continue
                    if int(padc) != off - union_start:
                        bad.append((cls, arm_n, 'pad %s disagrees with offset 0x%x in a union at 0x%x'
                                    % (padc, off, union_start)))
                    if not (union_start <= off and off + aw <= union_start + bw):
                        bad.append((cls, arm_n, 'arm at 0x%x width %d escapes the union [0x%x,+%d)'
                                    % (off, aw, union_start, bw)))
                    if int(padc) + aw + (int(tailn) if tailn else 0) != bw:
                        bad.append((cls, arm_n, 'arm accounts for %d of the union\'s %d bytes'
                                    % (int(padc) + aw + (int(tailn) if tailn else 0), bw)))
                if not arms:
                    bad.append((cls, base_n, 'union carries no arm - it is not this rule'))
                j = k + 1
                continue
            m = pad_re.match(raw)
            if m:
                cur += int(m.group(1))
                j += 1
                continue
            m = member_re.match(raw)
            if m:
                w = width(m.group(1))
                if w is None:
                    bad.append((cls, m.group(2), 'member of unknown width: %s' % m.group(1)))
                cur += w or 0
            j += 1
    rows = _unknown_rows()
    rec = [r for r in rows if r['state'].startswith('recovered')]
    dropped = [r for r in rows if 'behind a previous member' in r['reason']]
    print('predicate (a layout walk of the shipped header, independent of the names the rule wrote)')
    print('  arms measured : %d   arms the rule CLAIMS : %d' % (checked, len(rec)))
    if bad:
        print('  BAD (%d):' % len(bad))
        for c, n, why in bad[:12]:
            print('     %-22s %-14s %s' % (c, n, why))
    print('  still refusing : %d rows listed as drops (the same test saying no)' % len(dropped))
    for r in dropped[:5]:
        print('     %-22s %-7s %s' % (r['class'], r['offset'], r['c_type']))
    if unparsed:
        print('  the walk could not parse %d member line(s) (its limit, not the rule): %s'
              % (len(unparsed), sorted({u[1] for u in unparsed})[:4]))
    ok = (not bad) and checked == len(rec) and dropped
    print('  => %s' % ('PASS: every claimed arm verified by the walk, and the walk still refuses the rest'
                       if ok else 'CHECK THE ROWS ABOVE BEFORE SHIPPING'))

def nodrift():
    """Typing a member changes what the station can emit for units of that class. If an ALREADY INSTALLED unit
    would re-render differently, its verdict is stale - so this arm must find those, not report a comfortable
    zero. The class is the directory the release path wrote the unit into (the registry has no class field),
    so read it from the path."""
    import re as _re
    import nativeize as NZ
    rows = _unknown_rows()
    touched = sorted({r['class'] for r in rows if r['state'].startswith('recovered')})
    print('nodrift: installed units whose class the ON header changed (%d classes: %s)'
          % (len(touched), ', '.join(touched[:6]) + (', ...' if len(touched) > 6 else '')))
    inst = {}
    for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
        cls = os.path.basename(dp)
        if cls not in touched:
            continue
        for f in fs:
            if f.endswith('.c'):
                m = _re.search(r'_([0-9a-f]{8})\.c$', f)
                if m:
                    inst[m.group(1)] = (cls, os.path.join(dp, f))
    print('  installed units of those classes: %d' % len(inst))
    if not inst:
        print('  => nothing to compare; the arm says only that no unit of a touched class is installed')
        return
    store, off_txt, on_txt = {}, None, None
    _save()
    try:
        _gen(True)
        on_txt = open(os.path.join(ROOT, 'types', 'classes.h'), encoding='utf-8').read()
        for e, (_c, path) in inst.items():
            store[e] = open(path, encoding='utf-8').read()
        _gen(False)
        off_txt = open(os.path.join(ROOT, 'types', 'classes.h'), encoding='utf-8').read()
    finally:
        _restore()
    if off_txt == on_txt:
        print('  => the header does not differ between the two generations; nothing can move')
        return
    moved = []
    import price_callees_52 as P52
    layout, names, oracle = P52.ctx()
    REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
    for e, (cls, path) in sorted(inst.items()):
        body = open(os.path.join(NZ.LIFTED, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
        try:
            out = NZ.transpile(e, body, layout, names, cls, REG)
        except Exception as exc:                                   # noqa: BLE001
            moved.append((e, cls, 'raised %s: %s' % (type(exc).__name__, exc)))
            continue
        txt = out[0] if out else None
        if not isinstance(txt, str):
            moved.append((e, cls, 'refused now (it is installed, so it must still render)'))
            continue
        if txt.strip() != store[e].strip():
            moved.append((e, cls, 're-renders differently'))
    print('  units that move with the ON header: %d' % len(moved))
    for e, cls, why in moved[:20]:
        print('     %s  %-22s %s' % (e, cls, why))
    if not moved:
        print('  => no installed unit changes; no verdict is invalidated by typing these members')
    else:
        print('  => these need a supervised regenerate + re-prove before the pass is booked')


def compile_both():
    p = subprocess.run([sys.executable, os.path.join('build', 'gates_125.py')], cwd=ROOT,
                       capture_output=True, text=True)
    print('compile (both widths, ON header in place)')
    for line in (p.stdout + p.stderr).splitlines()[-8:]:
        print('   ' + line)


ARMS = {'population': population, 'attributable': attributable, 'shape': shape,
        'predicate': predicate, 'nodrift': nodrift, 'compile': compile_both}

if __name__ == '__main__':
    arm = sys.argv[1] if len(sys.argv) > 1 else 'population'
    if arm not in ARMS:
        raise SystemExit('pick one of %s' % sorted(ARMS))
    ARMS[arm]()
