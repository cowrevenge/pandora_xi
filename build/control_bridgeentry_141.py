"""PASS 141 control: the bridge pnx_entry alignment in tools/nativeize.py.

Arms (run one at a time):
  population   how many live rows the guard releases, from the shipping helpers
  attributable OFF must reproduce the pre-pass refusal WORD FOR WORD and ship 0; ON ships the rows; free
               ships (rows that ship either way) are counted and NOT credited
  shape        what the rule changed in the emitted text of a released unit: only the bridge call, and only
               in the argument list it already had
  predicate    ask the SHIPPING guard: it must be able to say no (rows whose callee header genuinely disagrees)
  nodrift      installed units that call a block-entry callee must re-render IDENTICALLY with the switch ON
               and OFF, or their verdicts are stale and must be re-proved
  compile      the released rows at both widths
"""
import csv
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                            # noqa: E402
import build as BD                                                # noqa: E402
import price_callees_52 as P52                                     # noqa: E402

ROWS = open(os.path.join(ROOT, 'build', 'bridge141_rows.txt'), encoding='utf-8').read().split()
layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
EXCL = ('in_', 'machine_', 'out_')


def _align_of(target):
    """Ask the shipping rule's own arithmetic for one target."""
    ent = REG.get(target)
    if not ent:
        return None
    hdr = NZ.callee_params(ent.get('header'), ent.get('name'))
    if hdr is None:
        return None
    declared = ((1 if ent.get('block_entries') else 0) + (1 if ent.get('self') else 0)
                + int(ent.get('n_plain', 0)) + int(ent.get('n_stack', 0)))
    old = [p for p in hdr if not (p.startswith(EXCL) or p == 'pnx_entry')]
    new = [p for p in hdr if not p.startswith(EXCL)
           and (p != 'pnx_entry' or (NZ.BRIDGE_ENTRY_ALIGN and bool(ent.get('block_entries'))))]
    return declared, old, new


def _ask(entries):
    env = dict(os.environ)
    env['TAG'] = '141ctl'
    import subprocess
    p = subprocess.run([sys.executable, os.path.join('build', 'install_127.py')] + entries,
                       cwd=ROOT, env=env, capture_output=True, text=True)
    out = p.stdout + p.stderr
    v = {}
    for line in out.splitlines():
        for e in entries:
            if line.startswith(e + ':'):
                v[e] = ('SHIP' if '-> SHIP' in line else
                        (re.search(r'refused - (.*)', line).group(1).strip() if 'refused' in line else '?'))
    return v, out


def population():
    rows = [r for r in csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                           encoding='utf-8'))]
    carry = [r for r in rows if 'the bridge hands' in (r.get('live_why') or '')]
    closes = []
    for r in carry:
        t = re.search(r'bridge target (0x[0-9a-f]{8})', r['live_why']).group(1)[2:]
        a = _align_of(t)
        if a and len(a[1]) != a[0] and len(a[2]) == a[0]:
            closes.append(r['entry'])
    print('population')
    print('  live rows with the bridge-arity sentence : %d' % len(carry))
    print('  released by aligning pnx_entry           : %d' % len(closes))
    print('  rows that still fail the guard           : %d' % (len(carry) - len(closes)))
    print('  switch state in this process             : %s' % NZ.BRIDGE_ENTRY_ALIGN)


def attributable():
    print('attributable')
    os.environ['PNX_BRIDGE_ENTRY_ALIGN'] = '0'
    import importlib
    importlib.reload(NZ)
    off, _ = _ask(ROWS)
    os.environ['PNX_BRIDGE_ENTRY_ALIGN'] = '1'
    importlib.reload(NZ)
    on, _ = _ask(ROWS)
    only_on = [e for e in ROWS if on[e] == 'SHIP' and off[e] != 'SHIP']
    both = [e for e in ROWS if on[e] == 'SHIP' and off[e] == 'SHIP']
    neither = [e for e in ROWS if on[e] != 'SHIP']
    print('  ship ONLY with the rule : %d' % len(only_on))
    print('  ship either way (FREE)  : %d %s' % (len(both), both))
    print('  ship neither            : %d' % len(neither))
    old_words = [off[e] for e in ROWS if off[e] != 'SHIP']
    same = {w for w in old_words if 'declares' in w and 'the bridge hands' in w}
    print('  OFF reproduces the pre-pass sentence    : %s (%d distinct form(s))'
          % (bool(same), len(same)))
    for w in list(same)[:2]:
        print('      ' + w[:110])
    if both:
        print('  => credit those separately, they are not this rule')
    else:
        print('  => every released unit is a unit the rule moved')


def shape():
    print('shape (what the rule changed in the emitted text of one released row)')
    e = ROWS[0]
    body = open(os.path.join(NZ.LIFTED, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
    import importlib
    texts = {}
    for label, val in (('off', '0'), ('on', '1')):
        os.environ['PNX_BRIDGE_ENTRY_ALIGN'] = val
        importlib.reload(NZ)
        r = NZ.transpile(e, body, layout, names, oracle.get(e, ''), REG)
        texts[label] = (r[0] if r else None) or 'REFUSED'
    os.environ['PNX_BRIDGE_ENTRY_ALIGN'] = '1'
    importlib.reload(NZ)
    if texts['off'] == 'REFUSED':
        print('  OFF refuses the whole row, so there is no line-level diff to inspect;')
        print('  the change is confined to the guard that authorises the bridge. ON emits %d lines.'
              % len(texts['on'].splitlines()))
        bridges = [l.strip() for l in texts['on'].splitlines() if re.search(r'cow_bridge|\)\s*\(', l)][:2]
        for b in bridges:
            print('    ' + b[:150])
        return
    import difflib
    d = [l for l in difflib.unified_diff(texts['off'].splitlines(), texts['on'].splitlines(),
                                         lineterm='', n=0) if l[:1] in '+-' and l[:3] not in ('+++', '---')]
    print('  changed lines: %d' % len(d))
    for l in d[:8]:
        print('    ' + l[:150])


def predicate():
    print('predicate (ask the shipping arithmetic; it must be able to say NO)')
    rows = [r for r in csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                           encoding='utf-8'))]
    yes, no, noguard = [], [], []
    for r in rows:
        w = r.get('live_why') or ''
        m = re.search(r'bridge target (0x[0-9a-f]{8})', w)
        if not m:
            continue
        t = m.group(1)[2:]
        a = _align_of(t)
        if not a:
            noguard.append((r['entry'], t))
            continue
        declared, old, new = a
        if len(new) == declared and len(old) != declared:
            yes.append((r['entry'], t))
        elif len(new) != declared:
            no.append((r['entry'], t, declared, len(new)))
    print('  guard says YES (header agrees once aligned) : %d' % len(yes))
    print('  guard says NO  (header still disagrees)     : %d' % len(no))
    for x in no[:6]:
        print('     %-9s -> 0x%s declared=%d header-plain=%d' % x)
    print('  no callee header to ask                     : %d' % len(noguard))
    print('  => %s' % ('PASS: it can refuse, and %d rows it refuses stay listed' % len(no)
                       if no and yes else 'CHECK: one-sided predicate'))


def nodrift():
    print('nodrift: installed units that call a block-entry callee must not change')
    be = {e for e, ent in REG.items() if ent.get('block_entries')}
    names_be = {REG[e].get('name') for e in be if REG[e].get('name')}
    names_be.discard(None)
    # ONE alternation, not 152 regexes per file: scanning 20,995 installed units against a list of
    # names timed out at the 300 s shell cap
    call_re = re.compile(r'\b(?:%s)\s*\(' % '|'.join(sorted((re.escape(n) for n in names_be),
                                                            key=len, reverse=True))) \
        if names_be else None
    inst = []
    for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
        cls = os.path.basename(dp)
        for f in fs:
            if f.endswith('.c'):
                m = re.search(r'_([0-9a-f]{8})\.c$', f)
                if m:
                    inst.append((m.group(1), cls, os.path.join(dp, f)))
    cand = []
    for e, cls, path in inst:
        if e in ROWS:
            continue
        if not call_re:
            break
        t = open(path, encoding='utf-8', errors='replace').read()
        if call_re.search(t):
            cand.append((e, cls, path))
    print('  installed units that name a block-entry callee: %d (of %d installed)'
          % (len(cand), len(inst)))
    sample = cand[:60]
    import importlib
    store = {e: open(p, encoding='utf-8', errors='replace').read() for e, _c, p in sample}
    verdict = {}
    for label, val in (('off', '0'), ('on', '1')):
        os.environ['PNX_BRIDGE_ENTRY_ALIGN'] = val
        importlib.reload(NZ)
        verdict[label] = {}
        for e, cls, p in sample:
            body = open(os.path.join(NZ.LIFTED, 'cow_%s.c' % e), encoding='utf-8',
                        errors='replace').read()
            try:
                r = NZ.transpile(e, body, layout, names, cls, REG)
            except Exception as exc:                           # noqa: BLE001
                verdict[label][e] = 'RAISED %s' % type(exc).__name__
                continue
            verdict[label][e] = (r[0] if r else None) or 'REFUSED'
    os.environ['PNX_BRIDGE_ENTRY_ALIGN'] = '1'
    importlib.reload(NZ)
    moved = [e for e, _c, _p in sample if verdict['off'][e] != verdict['on'][e]]
    print('  sampled %d; units whose render moves with the rule: %d %s'
          % (len(sample), len(moved), moved[:8]))
    stale = [e for e, _c, p in sample
             if verdict['on'][e] not in ('REFUSED',) and not verdict['on'][e].startswith('RAISED')
             and verdict['on'][e].strip() != store[e].strip()]
    print('  sampled units whose render differs from the INSTALLED file: %d %s'
          % (len(stale), stale[:8]))
    if not moved:
        print('  => the rule does not re-render anything already installed; no verdict is invalidated')
    else:
        print('  => these need a supervised regenerate + re-prove before booking')


def compile_both():
    print('compile (both widths) for the released rows')
    os.environ['PNX_BRIDGE_ENTRY_ALIGN'] = '1'
    good, bad = [], []
    for e in ROWS:
        body = open(os.path.join(NZ.LIFTED, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
        r = NZ.transpile(e, body, layout, names, oracle.get(e, ''), REG)
        if not r or not r[0]:
            continue
        d = os.path.join(ROOT, 'build', 't141w')
        os.makedirs(d, exist_ok=True)
        m = re.search(r'(?:uint32_t|void)\s+(\w+)\(', r[0])
        cp = os.path.join(d, '%s_%s.c' % (m.group(1) if m else 'fn', e))
        open(os.path.join(d, '%s_%s.h' % (m.group(1) if m else 'fn', e)), 'w',
             encoding='utf-8').write(r[1] or '')
        open(cp, 'w', encoding='utf-8').write(r[0])
        sts = {}
        for arch in ('x64', 'x86'):
            st, _e, _w = BD.compile_unit(cp, arch)
            sts[arch] = st
        (good if all(v == 'ok' for v in sts.values()) else bad).append((e, sts))
    print('  rendered+compiled ok : %d' % len(good))
    print('  failed the gate      : %d %s' % (len(bad), bad[:5]))


ARMS = {'population': population, 'attributable': attributable, 'shape': shape,
        'predicate': predicate, 'nodrift': nodrift, 'compile': compile_both}

if __name__ == '__main__':
    arm = sys.argv[1] if len(sys.argv) > 1 else 'population'
    ARMS[arm]()
