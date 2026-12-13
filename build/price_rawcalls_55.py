'''How many installed native units still make a RAW call to an address that is itself a native unit?

Pass 49 admitted a call through a runtime target as a raw call - `((uint32_t (*)(...))(uintptr_t)0xX)(...)` -
and the decision recorded in the worklog was to keep the compromise and let the judge decide. The judge has
now decided for part of pass 54: the failures name exactly such a call, to 0x100026c0, which IS installed as
a native unit (XiControlActor_fn_100026c0). In the 32-bit judge build a guest VA is not a host code pointer,
so those rows fault on arrival.

This measures the size of the prize honestly: for every installed unit, count raw calls whose constant target
is an entry the registry has (so a real call was available), and separately targets that are not installed
(so nothing to call yet). Only the first group is a rule gap.
'''
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
NATIVE = os.path.join(ROOT, 'src', 'native')
# the shape pass 49 emits is  ((<ret> (*)(<params>))(uintptr_t)(0xX))(...) . The FIRST instrument here
# required the return type to spell 'unsigned' or 'char *' and so found ZERO raw calls in a tree that
# plainly has them - an instrument that finds nothing must never be trusted, so the pattern is now the
# loose one and the count is cross-checked below against a plain '(uintptr_t)' census.
ANY_PTRCAST = re.compile(r'\(uintptr_t\)')


def raw_targets(body):
    '''Every `... (uintptr_t) (0xX) ... (` call target in the text - a call made through a compile-time
    address instead of a real function name. Written as a scan, not one regex: the first version of this
    instrument demanded the target be parenthesised, the emitted form does not always parenthesise it,
    and it reported ZERO raw calls in a tree that has them (the control arm is what said so).'''
    out = []
    for m in ANY_PTRCAST.finditer(body):
        j = m.end()
        while j < len(body) and body[j] in ' \t':
            j += 1
        if j < len(body) and body[j] == '(':
            j += 1
        while j < len(body) and body[j] in ' \t':
            j += 1
        if body[j:j + 2] != '0x':
            continue
        k = j + 2
        while k < len(body) and body[k] in '0123456789abcdefABCDEF':
            k += 1
        if not (6 <= k - j - 2 <= 8):
            continue
        # and it must actually be CALLED: after the address and any closers comes a '('
        rest = body[k:k + 12]
        if not re.match(r'^u?[\s)]*\(', rest):
            continue
        out.append(body[j:k])
    return out


def main():
    reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
    have = {str(k).lower().lstrip('0') for k in reg}
    units = []
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            if f.endswith('.c'):
                units.append(os.path.join(dp, f))
    inst_units = set()
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            m = re.search(r'_([0-9a-f]{8})\.c$', f)
            if m:
                inst_units.add(m.group(1))
    files_raw = 0
    calls_installed = 0
    calls_not_installed = 0
    targets_installed = {}
    targets_missing = {}
    sample = []
    for p in units:
        txt = open(p, encoding='utf-8', errors='replace').read()
        body = re.sub(r'/\*.*?\*/', ' ', txt, flags=re.S)
        body = re.sub(r'//[^\n]*', ' ', body)
        hits = raw_targets(body)
        if not hits:
            continue
        files_raw += 1
        for t in hits:
            e = t.lower().replace('0x', '').lstrip('0')
            if e in inst_units:
                calls_installed += 1
                targets_installed[e] = targets_installed.get(e, 0) + 1
                if len(sample) < 8:
                    sample.append((os.path.basename(p), t))
            else:
                calls_not_installed += 1
                targets_missing[e] = targets_missing.get(e, 0) + 1
    # cross-check: if the raw-call pattern found nothing but (uintptr_t) casts are everywhere, the
    # pattern is wrong, and a wrong pattern is exactly how a class gets reported as closed.
    any_cast = 0
    for p2 in units[:1500]:
        if ANY_PTRCAST.search(open(p2, encoding='utf-8', errors='replace').read()):
            any_cast += 1
    print('control: %d of the first 1500 units name a (uintptr_t) cast at all' % any_cast)
    if files_raw == 0 and any_cast == 0:
        print('SUSPECT: neither pattern found anything - the scan, not the tree, is probably wrong')
    print('installed .c files: %d | naming a raw call: %d' % (len(units), files_raw))
    print('raw calls to a target that IS a native unit: %d  (the rule gap - a real call existed)'
          % calls_installed)
    print('raw calls to a target that is NOT installed:  %d  (nothing to call yet) ' % calls_not_installed)
    print('\ndistinct installed targets: %d, top: %s'
          % (len(targets_installed), sorted(targets_installed.items(), key=lambda kv: -kv[1])[:10]))
    print('distinct missing targets: %d, top: %s'
          % (len(targets_missing), sorted(targets_missing.items(), key=lambda kv: -kv[1])[:10]))
    print('\nsamples (file, target):')
    for f, t in sample:
        print('  %s -> %s' % (f, t))
    return 0


if __name__ == '__main__':
    sys.exit(main())
