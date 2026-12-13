"""Pass 112 rule: a bridge may drop a surplus BEYOND the cap when the callee's own declaration proves it.

44 of the 60 live rows priced by build/price_bridge_112.py, and the disagreement is always one-directional:

    10045190 -> 0x10045800  YmElem_fn_10045800              site pushes 17,  callee implies 4
    10004060 -> 0x10099ae0  recv_0x00D_char_pc_update       site pushes 29,  callee reads one stack word
    10011a00 -> 0x10005a40  Frame_Render_step_sys_...       site pushes 117, callee implies 3

The place this belongs is pass 94's `elif need < 0:` branch in bridge_sub - NOT conv_args. My first attempt put
it in conv_args' over-supply path, where the bridge never reaches it (bridge_sub does this arithmetic itself),
and the rule fired on 0 of 60 while reporting itself applied. That is why this pass measures the firing before
it believes the patch.

Pass 94 already drops a surplus, and it already demands that the callee's own header agree with the registry
counter on how many plain parameters it has. What it refuses is a surplus larger than OVERSUPPLY_MAX=8, on the
grounds that "a huge surplus says the site was mis-parsed". For a bridge there is a way to prove the surplus
instead of capping it: the list is the callee's trailing stack arguments in C source order (vendor
layout/cow_call.h: the LAST one pushed in the assembly is the FIRST argument), and this generator spells a
callee stack argument `arg_0xN`, which the argument filler resolves to pushed[N/4 - 1]. So the declaration
states the highest pushed word the callee can read; everything above it is unreadable by that callee, whatever
its count.

Admitted only when: the site is a CALL bridge (not a jmp - a tail bridge has its own register-output problem),
the header is readable, every declared parameter is either plainly positional or spelled `arg_0xN` at a real
word position (a mixture leaves the mapping undetermined and fails closed), and the resulting keep-count is in
range for what the site actually carries. Everything else keeps the refusal it has - and now the refusal names
why the proof failed, so the census groups on the cause.
"""
import os
import py_compile
import shutil
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak112'

H1_BEFORE = """# pass 52: the helpers whose argument list is positional and left-to-right in C source order, which is
"""
H1_AFTER = '''def bridge_surplus_ceiling(hdr):
    """(ceiling, why_not) from a callee's OWN declared parameter names, or (None, reason) to fail closed.

    The ceiling is the number of pushed words the callee could possibly read. Register slots (in_/machine_/
    out_) and the block-entry selector are not stack words and do not raise it. A parameter spelled `arg_0xN`
    is this generator\\'s own name for a callee stack argument, resolved by the argument filler to
    pushed[N/4 - 1], so it raises the ceiling to N/4. A plain positional name consumes the next word, so they
    raise it in order. A declaration that MIXES the two spellings does not determine which pushed word each
    parameter reads - that case returns (None, reason) and the row keeps its refusal.
    """
    if hdr is None:
        return None, 'no header, so nothing says what the callee declares'
    positions = []
    n_plain = 0
    for p in hdr:
        if p.startswith(('in_', 'machine_', 'out_')) or p == 'pnx_entry':
            continue
        if p == 'self':
            positions.append(1)                # the object is handed as a parameter, one word of the list
            continue
        m = re.fullmatch(r'arg_0x([0-9a-fA-F]+)', p)
        if m:
            off = int(m.group(1), 16)
            if off < 4 or off % 4:
                return None, '%s is not a stack word position' % p
            positions.append(off // 4)
        else:
            n_plain += 1
    if n_plain and positions:
        return None, ('mixes %d plain parameter(s) with %s, so which pushed word each parameter reads is not '
                      'determined by the declaration'
                      % (n_plain, ', '.join(sorted({'arg_0x%x' % (4 * k) for k in positions}))))
    return max(positions + ([n_plain] if n_plain else [0]) or [0]), ''


# pass 52: the helpers whose argument list is positional and left-to-right in C source order, which is
'''

H2_BEFORE = """            if (_keep94 < 0 or _surplus94 <= 0 or _surplus94 > OVERSUPPLY_MAX
                    or _plain94 is None or len(_plain94) != declared):
                problems.append('bridge target 0x%x declares %d input(s), the bridge hands %d'
                                % (tgt, declared, len(head) + len(supplied)))
                return None
            _drop94 = supplied[_keep94:]
            supplied = supplied[:_keep94]
            hazards.append(
                '0x%x: the bridge carries %d pushed word(s) plus %d head parameter(s) but %s declares %d '
"""
H2_AFTER = """            # PASS 112: the cap guards a MIS-PARSED site, and for a bridge the callee's own declaration can
            # settle that instead of capping it. Read the highest pushed word the callee could read (see
            # bridge_surplus_ceiling) and only then let the surplus be larger than OVERSUPPLY_MAX.
            _bkeep112 = None
            _bwhy112 = ''
            if (not is_tail and _hdr94 is not None and _keep94 >= 0 and _surplus94 > OVERSUPPLY_MAX):
                _ceil112, _bwhy112 = bridge_surplus_ceiling(_hdr94)
                if _ceil112 is not None:
                    _cand112 = _ceil112 - len(head)
                    if 0 <= _cand112 < len(supplied):
                        _bkeep112 = _cand112
            if (_bkeep112 is None
                    and (_keep94 < 0 or _surplus94 <= 0 or _surplus94 > OVERSUPPLY_MAX
                         or _plain94 is None or len(_plain94) != declared)):
                problems.append('bridge target 0x%x declares %d input(s), the bridge hands %d%s'
                                % (tgt, declared, len(head) + len(supplied),
                                   (' (the declaration could not prove the surplus: %s)' % _bwhy112)
                                   if _bwhy112 else ''))
                return None
            if _bkeep112 is not None:
                _keep94 = _bkeep112
            _drop94 = supplied[_keep94:]
            supplied = supplied[:_keep94]
            if _bkeep112 is not None:
                hazards.append(
                    '0x%x: the bridge pushes %d word(s) for %s, whose own header declares parameters reaching '
                    'only %d of them, so the native call passes the leading %d and drops the trailing %d (%s). '
                    'The proof is the declaration, not a cap: a bridge list is the callee\\'s trailing stack '
                    'arguments in C source order (vendor layout/cow_call.h: the LAST one pushed in the '
                    'assembly is the FIRST argument) and this generator names a callee stack argument arg_0xN, '
                    'resolved to pushed[N/4 - 1], so nothing above the ceiling can be read by that callee. '
                    'Pass 94 allows the same drop only within OVERSUPPLY_MAX (%d), because beyond that a '
                    'surplus is normally a mis-parsed site - here the callee says otherwise. Who pops the '
                    'dropped words is the C compiler, as it already is for cow_call_regs'
                    % (tgt, len(supplied) + len(_drop94), ent.get('name') or ('0x%08x' % tgt), _keep94,
                       _keep94, len(_drop94), ', '.join(v[:24] for v in _drop94)[:150], OVERSUPPLY_MAX))
            else:
                hazards.append(
                    '0x%x: the bridge carries %d pushed word(s) plus %d head parameter(s) but %s declares %d '
"""

HUNKS = [(H1_BEFORE, H1_AFTER, 1), (H2_BEFORE, H2_AFTER, 1)]
MARKERS = ('def bridge_surplus_ceiling(hdr):', 'PASS 112: the cap guards a MIS-PARSED site',
           '_bkeep112 = _cand112', 'the declaration could not prove the surplus',
           'nothing above the ceiling can be read by that callee')


def _read():
    raw = open(TARGET, encoding='utf-8', newline='').read()
    return raw.replace('\r\n', '\n'), '\r\n' in raw


def _write(text, crlf):
    open(TARGET, 'w', encoding='utf-8', newline='').write(
        text.replace('\n', '\r\n') if crlf else text)


def apply():
    text, crlf = _read()
    for i, (b, a, n) in enumerate(HUNKS):
        got = text.count(b)
        if got != n:
            raise SystemExit('hunk %d anchor found %d times, expected %d' % (i + 1, got, n))
    new = text
    for _b, a, n in HUNKS:
        new = new.replace(_b, a, n)
    for m in MARKERS:
        if m not in new:
            raise SystemExit('marker missing after patch: %r' % m)
    bad = sorted({hex(ord(c)) for c in new if ord(c) < 32 and c not in '\t\n\r'})
    if bad:
        raise SystemExit('control character(s) %s - a non-raw escape in the patch script' % ', '.join(bad))
    compile(new, TARGET, 'exec')
    import subprocess
    tmp = os.path.join(ROOT, 'build', '_import_gate_nativeize.py')
    open(tmp, 'w', encoding='utf-8', newline='').write(new)
    gate = subprocess.run([sys.executable, '-c',
                           'import sys; sys.path.insert(0, %r); import _import_gate_nativeize'
                           % os.path.dirname(tmp)],
                          capture_output=True, text=True, timeout=240)
    if gate.returncode != 0:
        raise SystemExit('the text to be written does not IMPORT: %s'
                         % (gate.stderr.strip().splitlines()[-1] if gate.stderr else 'unknown'))
    if not os.path.exists(BAK):
        shutil.copy2(TARGET, BAK)
    _write(new, crlf)
    py_compile.compile(TARGET, doraise=True)
    print('applied pass 112 rule (v2, at pass 94 branch)')
    return 0


def revert():
    if not os.path.exists(BAK):
        raise SystemExit('no backup at %s' % BAK)
    shutil.copy2(BAK, TARGET)
    print('reverted %s' % os.path.basename(BAK))
    return 0


if __name__ == '__main__':
    if '--revert' in sys.argv:
        raise SystemExit(revert())
    if '--check' in sys.argv:
        text, _ = _read()
        for i, (b, _a, n) in enumerate(HUNKS):
            print('hunk %d anchor count %d (want %d)' % (i + 1, text.count(b), n))
        compile(open(__file__, encoding='utf-8').read(), __file__, 'exec')
        print('this script compiles: True')
        raise SystemExit(0)
    raise SystemExit(apply())
