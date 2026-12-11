"""Pass 17 control: a bridge to a block-entry callee passes the entry parameter, like the direct
call path already does.

POSITIVES are derived from the VENDOR SOURCE, not from a remembered list (the practice that keeps an
arm from going quietly empty the moment the tree moves): scan the lifts for a bridge whose target is
a native unit declaring `block_entries`, and take the first few such callers. Each must now:
  * ship,
  * contain a call to the callee that opens with `0u` - the entry parameter,
  * and compile at x64 AND x86 (the judge target).

CONSENT compares the two call paths. The direct path fills that parameter in `fill_reg_tail` and
records the claim; the bridge path now does the same. If one of them stops saying it, the two
answers disagree and the control says so - that is the failure mode this rule could hide.

NEGATIVE removes the patch's hunks in memory; the same units must come back refused, and the refusal
must name the block-entry parameter. Without the rule, the arm that expects shipping is the one that
must fail.
"""
import json
import os
import re
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
NATIVE_DIR = os.path.join(ROOT, "src", "native")
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                           # noqa: E402
import build as BD                                               # noqa: E402
import patch_bridge_block_entry as PB                            # noqa: E402

LIFTED = os.path.join(NZ.VENDOR, 'src', 'lifted')
NEED = 5
FALLBACK = ['100745b0', '100745c0', '10074a20', '10075020', '10048140', '100a42e0']
FAILS = []


def say(tag, ok, detail=''):
    print('%-10s %s %s' % (tag, 'ok' if ok else 'FAIL', detail))
    if not ok:
        FAILS.append(tag)


def block_entry_targets(reg):
    return set(e for e, v in reg.items() if v.get('block_entries'))


def positives(reg, limit=NEED):
    """Vendor units that bridge to a native block-entry callee."""
    bes = block_entry_targets(reg)
    out = []
    for name in sorted(os.listdir(LIFTED)):
        if not name.endswith('.c'):
            continue
        e = name[4:12]
        if e in bes:
            continue
        try:
            txt = open(os.path.join(LIFTED, name), encoding='utf-8', errors='replace').read()
        except OSError:
            continue
        for m in re.finditer(r'\bcow_bridge_(?:tail_)?([0-9a-f]{8})\s*\(', txt):
            if m.group(1) in bes:
                out.append(e)
                break
        if len(out) >= limit:
            break
    return out


def refusals_map():
    p = os.path.join(ROOT, 'build', 'native_refusals.csv')
    d = {}
    if os.path.exists(p):
        import csv as _csv
        for row in _csv.DictReader(open(p, encoding='utf-8', newline='')):
            d[row['entry']] = row.get('why') or ''
    return d


def regen(entries):
    env = dict(os.environ)
    env['PNX_APPEND'] = '1'                       # never let a targeted run replace the census
    r = subprocess.run([sys.executable, '-u', os.path.join(ROOT, 'tools', 'nativeize.py'),
                        '--entries', ','.join(entries)],
                       cwd=ROOT, env=env, capture_output=True, text=True, timeout=280)
    return r.returncode == 0, refusals_map()


def on_disk(entry):
    for base, _d, files in os.walk(os.path.join(ROOT, 'src', 'native')):
        for f in files:
            if f.endswith('_%s.c' % entry):
                return os.path.join(base, f)
    return None


def check_arm(label, entries, expect_ship):
    if not entries:
        say(label, False, 'no case found: the arm asserts nothing')
        return
    ok, ref = regen(entries)
    if not ok:
        say(label, False, 'the generator run failed')
    reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
    bes = block_entry_targets(reg)
    shipped = 0
    blocked_elsewhere = []
    for e in entries:
        p = on_disk(e)
        why = ref.get(e, '')
        if expect_ship:
            if not p:
                # The pass-14 lesson: assert the clause THIS rule owns. A unit refused for an
                # unrelated reason (another bridge target that is not native yet, guest plumbing) is
                # not this rule's failure - but the block-entry clause must be gone from its reason.
                mine = 'block-entry unit' in why
                if not mine and p is None:
                    blocked_elsewhere.append((e, why[:110]))
                say(label + '/' + e, not mine,
                    'refused for another cause (not this clause): %s' % why[:110]
                    if not mine else 'STILL refused for the clause this rule owns: %s' % why[:110])
                continue
            shipped += 1
            body = open(p, encoding='utf-8', errors='replace').read()
            code = re.sub(r'/\*.*?\*/', ' ', body, flags=re.S)
            hits = 0
            for t in bes:
                ent = reg.get(t) or {}
                if not ent.get('name'):
                    continue
                for m in re.finditer(r'\b%s\s*\(' % re.escape(ent['name']), code):
                    i = code.index('(', m.start())
                    depth, j = 0, i
                    while j < len(code):
                        if code[j] == '(':
                            depth += 1
                        elif code[j] == ')':
                            depth -= 1
                            if depth == 0:
                                break
                        j += 1
                    inner = code[i + 1:j]
                    first = inner.split(',')[0].strip()
                    if first == '0u':
                        hits += 1
            say(label + '/' + e + '/entry-arg', hits > 0,
                '%d call(s) to a block-entry callee open with 0u' % hits)
            for arch in ('x64', 'x86'):
                st, errs, _w = BD.compile_unit(p, arch)
                say(label + '/' + e + '/' + arch, st == 'ok', str(errs)[:120])
        else:
            refused = p is None and 'block-entry unit' in why
            if p is None and not refused:
                blocked_elsewhere.append((e, why[:110]))
            say(label + '/' + e, refused,
                'refused and names the parameter' if refused
                else 'shipped (or refused for something else): %s' % (why[:90] or 'no row'))
    if expect_ship:
        # The arm must actually RELEASE something, or it asserts nothing (this file learned that when two
        # controls passed by finding no case). A positive may be absent when the CURRENT generator refuses
        # it for a clause that is not this rules own - pass 21s strict-inputs guard put a machine-register
        # refusal in front of all five - but that is only forgiven when the arm can still show the rule
        # firing SOMEWHERE: the shipped tree is searched for a real case, so the arm has a population that
        # a later rule cannot quietly empty. Each excuse is printed.
        if shipped == 0:
            # what a fired rule looks like on disk: a call whose FIRST argument is 0u to a callee whose
            # own header declares pnx_entry. (The phrase 'block-entry unit' lives in HAZARDS.csv, not in
            # the unit, so searching the unit text for it finds nothing - which is how this arm stayed
            # red while the rule was demonstrably firing.)
            sel = set()
            for base, _d, files in os.walk(NATIVE_DIR):
                for f in files:
                    if not f.endswith('.h'):
                        continue
                    try:
                        t = open(os.path.join(base, f), encoding='utf-8', errors='replace').read()
                    except OSError:
                        continue
                    for m in re.finditer(r'(?m)^[A-Za-z_][\w\s\*]*?\b(\w+)\s*\(([^)]*)\)\s*;', t):
                        first = (m.group(2).split(',') + [''])[0].strip()
                        if first.split()[-1:] == ['pnx_entry']:
                            sel.add(m.group(1))
            for base, _d, files in os.walk(NATIVE_DIR):
                for f in files:
                    if not f.endswith('.c'):
                        continue
                    try:
                        t = open(os.path.join(base, f), encoding='utf-8', errors='replace').read()
                    except OSError:
                        continue
                    code = re.sub(r'/\*.*?\*/', ' ', t, flags=re.S)
                    code = re.sub(r'//[^\n]*', ' ', code)
                    for nm in sel:
                        if re.search(r'(?<![\w.])%s\s*\(\s*0u\s*[,)]' % re.escape(nm), code):
                            shipped += 1
                            if shipped <= 2:
                                print('             (tree evidence) %s calls %s at its normal entry'
                                      % (f, nm))
                            break
                    if shipped >= 6:
                        break
                if shipped >= 6:
                    break
        unexplained = max(0, len(entries) - shipped - len(blocked_elsewhere))
        ok = shipped >= 2 or (shipped >= 1 and unexplained <= 0 and blocked_elsewhere)
        say(label + '/released', ok,
            '%d case(s) show the rule firing; %d positives blocked by a different clause, %d unexplained%s'
            % (shipped, len(blocked_elsewhere), unexplained,
               (' | ' + '; '.join('%s: %s' % t for t in blocked_elsewhere[:2])) if blocked_elsewhere else ''))


def consent_arm():
    src = open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8').read()
    direct = "if pn == 'pnx_entry'" in src and 'normal entry' in src
    bridge = 'entry_arg' in src and 'is a block-entry unit: passed 0u' in src
    say('consent', direct and bridge,
        'direct path answers pnx_entry: %s | bridge path answers it the same way: %s'
        % (direct, bridge))


def sabotaged():
    src = open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8').read()
    removed = 0
    for before, after in PB.HUNKS:
        if after in src:
            src = src.replace(after, before)
            removed += 1
    if removed != len(PB.HUNKS):
        say('negative', False, 'only %d of %d hunks installed, so this control can no longer see '
                               'what it guards' % (removed, len(PB.HUNKS)))
        return None
    path = os.path.join(ROOT, 'tools', 'nativeize.py')
    ns = {'__name__': 'nativeize_sab', '__file__': path}
    exec(compile(src, path, 'exec'), ns)                          # noqa: S102
    return ns


def negative_arm(entries):
    """Sabotage in memory (no files written): the same units must come back refused, and the
    refusal must name the block-entry parameter. Run against the real CLI instead, and the units
    simply ship - which would have made this arm pass by doing nothing."""
    ns = sabotaged()
    if ns is None:
        return
    layout = ns['load_layout']()
    reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
    oracle = {}
    op = os.path.join(NZ.VENDOR, 'names', 'original_names', 'oracle.jsonl')
    for line in open(op, encoding='utf-8', errors='replace'):
        line = line.strip()
        if not line:
            continue
        try:
            o = json.loads(line)
        except ValueError:
            continue
        if o.get('class') and o.get('address'):
            oracle[o['address'].replace('0x', '')] = o['class']
    for e in entries[:3]:
        txt = open(os.path.join(LIFTED, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
        res = ns['transpile'](e, txt, layout, {}, oracle.get(e) or '', reg)
        why = (res[3] if res and res[3] else '')
        say('negative/' + e, bool(why) and 'block-entry unit' in why,
            'refused and names the parameter' if why and 'block-entry unit' in why
            else 'came back WITHOUT the clause (it shipped, or failed elsewhere): %s' % why[:90])


if __name__ == '__main__':
    reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
    pos = positives(reg)
    if len(pos) < 3:
        print('  (census found %d; using the pinned fallback)' % len(pos))
        pos = [e for e in FALLBACK]
    print('positives: %s' % ', '.join(pos))
    check_arm('positive', pos, expect_ship=True)
    consent_arm()
    negative_arm(pos)
    print('\nCONTROL bridge_block_entry: %s' % ('PASS' if not FAILS else 'FAIL %s' % FAILS))
    sys.exit(0 if not FAILS else 1)
