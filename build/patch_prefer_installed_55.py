"""Pass 55: when a call site STATES an address that is already a native unit, make a real call.

build/price_rawcalls_55.py measured the installed tree with a control arm (802 of the first 1,500 units
name a (uintptr_t) cast at all - the first version of the instrument found nothing because its regex
demanded the target be parenthesised, which is how a class gets reported as closed). The answer:

    5,977 installed units contain a raw call  ((<ret> (*)(<params>))(uintptr_t)0xX)(...)
    8,558 of those calls point at an address the registry ALREADY has as a native unit
    7,216 point at an address that is not native (nothing to call yet - not this rule)

That is not a missing capability. `callN_sub` (nativeize.py:3510) and `bridge_sub` (:4137) both look the
target up in the registry and emit a raw call only when it is ABSENT; the stale rows were generated
before their callee existed, the pass-33 lesson in a much bigger population. But there is a real rule gap
underneath it: `iat_forward`'s constant-target branch (:3981-4018) handles the shape

    cow_stdcall(g, COW_IMG(0x100026c0u), 0)          # the site states the callee itself

and emits the raw call WITHOUT ever asking the registry - its own hazard even says 'a fragment this
generator has not made native' about a function we have. A guest VA is not a host code pointer, so those
rows fault in the 32-bit judge build: 0x100024f0 is judged `fail / fault, blocks 0/138, clean 0`, and its
only defect is this line. That is why this class is worth a pass: it does not move the native number, it
moves the JUDGED one, which has been stuck at 4,874 while native climbed to 74.3%.

THE CHANGE: in that branch, when the form is the NO-LOAD one (the callee IS the address - a load means
the word is data, an IAT slot or a dispatch-table entry, where the address of the word is not the
callee), and the registry has the entry, hand the site to `callN_sub`, the installed-callee path the
other two call sites already use. It fills the callee's declared parameters, names the register effects,
and pulls the callee's header into the include list - all of which this rule would otherwise re-infer
worse. If it declines, the raw call below still happens unchanged, so nothing that ships today stops
shipping. The failed attempt's `problems` and `hazards` entries are rolled back, because a refusal that
is not the last word must not be left in the sentence the census records.
"""
import os
import py_compile
import shutil
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak55prefer'

MARKERS = (
    ('prefer installed 55', 'pass 55 prefer the installed callee'),
    ('callN_sub delegation', '_cand55 = callN_sub(helper, addr, parts[2:],'),
    ('rollback of problems', 'del problems[_pmark55:]'),
)

HUNKS = [
    ('''                cnt, args = cnt_and_args
                if any(re.search(r'\\brd\\d+\\(|\\bwr\\d+\\(|\\bg->|\\bsp0\\b|COW_IMG|cow_', a)
                       for a in args):''',
     '''                cnt, args = cnt_and_args
                # --- pass 55: prefer the installed callee. This branch used to emit the raw call
                # without ever asking the registry, so a unit kept calling through (uintptr_t)0xX to a
                # function we already have (8,558 such calls in the installed tree, and the row faults
                # in the 32-bit judge build because a guest VA is not a host code pointer). Only the
                # NO-LOAD form qualifies: `no load: the callee IS the address`. With one or two loads
                # the word at that address is DATA (an IAT slot, a dispatch table), and the address of
                # the word is not the callee, so the registry has nothing to say about it.
                #
                # PLACEMENT: this sits BEFORE the two guards below, not after them. The first version
                # sat at the bottom of the branch and never fired on a real lift, because the guards
                # `continue` first - and an argument that still carries guest plumbing is exactly the
                # case the installed path is BETTER at (it crosses pointers and fills declared
                # parameters), while the guards reject it. So ask the installed path first, and fall
                # through to the guards and the raw call when it declines.
                #
                # callN_sub is the installed-callee path the other two call sites already use; it
                # appends to `problems` and `hazards` when it declines, and a refusal that is not the
                # last word must not stay in the sentence the census records, so both are rolled back
                # on the way out. Nothing that ships today stops shipping.
                _r55 = None
                _ent55 = None
                if _direct[1].startswith('no load'):
                    _ent55 = registry.get('%08x' % addr)
                    if _ent55:
                        _pmark55, _hmark55 = len(problems), len(hazards)
                        try:
                            _cand55 = callN_sub(helper, addr, parts[2:],
                                                tail_semi=(txt[j:].lstrip()[:1] == ';'),
                                                in_return=_inside_return(txt, s))
                        except Exception:                        # noqa: BLE001
                            _cand55 = None
                        if _cand55 and _cand55 != txt[s:j]:
                            _r55 = _cand55
                        else:
                            del problems[_pmark55:]
                            del hazards[_hmark55:]
                if _r55 is not None:
                    hazards.append('pass 55 prefer the installed callee: the site stated the address '
                                   '0x%08x, the registry has it as %s, so this is a real call to the '
                                   'native unit rather than a raw call through the constant (which '
                                   'would have reached the original code and faulted under the judge)'
                                   % (addr, _ent55.get('name') or 'a native unit'))
                    txt = txt[:s] + _r55 + txt[j:]
                    n_done += 1
                    pos = s + len(_r55)
                    continue
                if any(re.search(r'\\brd\\d+\\(|\\bwr\\d+\\(|\\bg->|\\bsp0\\b|COW_IMG|cow_', a)
                       for a in args):''',
     1),

    # The no-load sentence asserted that the target was NOT native - the very thing this pass found to
    # be false 8,558 times. The judge reads this sentence, so it must state what the SITE claims and
    # leave the rest to the registry.
    ('''            return int(addr, 16), ('no load: the callee IS the address 0x%s, a fragment this generator '
                                   'has not made native, so the call reaches the original code at that '
                                   'address in the judge build' % addr)''',
     '''            return int(addr, 16), ('no load: the callee IS the address 0x%s, so the site states the '
                                   'callee itself rather than a word holding it (pass 55 asks the registry '
                                   'whether that address is one of our native units and makes a real call '
                                   'when it is; only when it is not does the call reach the original code '
                                   'at that address in the judge build)' % addr)''', 1),
]


def _read(p):
    return open(p, encoding='utf-8', newline='').read()


def _write(p, t):
    with open(p, 'w', encoding='utf-8', newline='') as fh:
        fh.write(t)


def main():
    revert = '--revert' in sys.argv
    src = _read(TARGET)
    if revert:
        if not os.path.exists(BAK):
            print('no backup at %s' % BAK)
            return 1
        shutil.copyfile(BAK, TARGET)
        print('reverted %s' % os.path.basename(TARGET))
        return 0
    bad = []
    for before, _after, want in HUNKS:
        got = src.count(before)
        if got != want:
            bad.append('expected %d, found %d for anchor %r' % (want, got, before[:70]))
    if bad:
        print('REFUSING to patch:')
        for b in bad:
            print('  ' + b)
        return 1
    shutil.copyfile(TARGET, BAK)
    for before, after, _w in HUNKS:
        src = src.replace(before, after, 1)
    _write(TARGET, src)
    try:
        py_compile.compile(TARGET, doraise=True)
    except py_compile.PyCompileError as exc:
        shutil.copyfile(BAK, TARGET)
        print('py_compile failed, restored:\n%s' % exc)
        return 1
    for label, needle in MARKERS:
        if needle not in src:
            shutil.copyfile(BAK, TARGET)
            print('MARKER MISSING, restored: %s (%s)' % (label, needle))
            return 1
    print('patched nativeize.py (%d hunk); py_compile clean; %d markers present'
          % (len(HUNKS), len(MARKERS)))
    return 0


if __name__ == '__main__':
    sys.exit(main())
