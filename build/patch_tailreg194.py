"""PASS 194 - a tail jmp hands the callee the CALLER's registers; stop replacing them with 0u.

THE DEFECT, read off the vendor's own generated bridge (read-only
vendor/cow_ffxi_disassembly/layout/lifted_bridges.c), which is the authority on what the original hands a
tail callee:

    void cow_bridge_tail_101590a0(Guest* g, CowU32 ecx_in, CowU32 edx_in, CowU32 eax_in)
    {   g->ecx = ecx_in;   /* thiscall: the callee reads ecx before writing it */
        (void)edx_in;      /* the callee re-reads eax/edx off the guest itself */
        (void)eax_in;
        f_101590a0(g);  }

A `jmp target` does not move the registers, so the callee enters with the CALLER's eax and edx. Our unit for
0x100875c0 emits instead:

    pnx_tail_101590a0_100875c0((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1057876cu)),
                               (uint32_t)(uintptr_t)(0u), (uint32_t)(uintptr_t)(0u));

and its shim's `real()` calls `CTkInputCtrl_ClearTarget(a0, a1, a2)` - whose own header is
`void CTkInputCtrl_ClearTarget(uint32_t param_1, uint32_t in_eax, uint32_t in_edx);`. So side B walks into
the callee with eax=0 and edx=0 where side A entered with live values. The callee dereferences a null and
side B faults at address 0 before the row reaches a single site: `blocks=0/3 clean=0`, `fault 0/-1073741819
@00000000`, which is the shape of **161 of the 203 zero-coverage faults** in the 32-bit store (build/
smallest194.py) and the reason the tail-call family never produced gold beyond 6.

THE UNIT ALREADY HOLDS THE VALUE. The shim marshals the entry's inputs as `const uint32_t in_eax = g->eax;`
and the station records that in its own `in_regs` map - `in_eax -> eax`. So the value is not guessed here at
all; it is a fact the station wrote for the shim. Pass 57A's hook (`_machine_reg_input`) would say the same
thing, but it is consulted ONLY under `strict_inputs` and it REGISTERS a new parameter when the caller does
not already have one; this arm registers nothing, so its blast radius is exactly the rows that already carry
the input.

PRICE (build/zeroprice194.py, comparing the vendor's tail bridge to our emitted call position by position,
over all 678 tail rows): 117 rows hand a `g-><reg>` to the callee and receive `0u`; in **117 of 117** the
unit already declares the machine input that holds it, and **0 rows** were unserved (so no row changes on a
name that does not exist). Two of the 117 are gold on the 32-bit judge today (`1001ac30`, `10070f80`) and are
re-judged with the release; the x64 store's gold rows do not intersect the population at all.

FAIL CLOSED: tail calls only (`tail_frame`), the parameter must already be registered by the station, the
caller must not own the register (the arm above already tested that), and `PNX_TAILREG194=0` restores today's
`0u` word for the control.
"""
import os
import py_compile
import sys

TARGET = 'tools/nativeize.py'
BAK = TARGET + '.bak194'
MARKERS = ['PASS 194: a tail jmp hands the callee the CALLER',
           'def caller_holds_reg_194(in_regs, reg):',
           'caller_in_regs=(dict(in_regs) if in_regs else None)']

H1_B = """def fill_reg_tail(tail, body_text, scratch, regvals=None, ptypes=None, ptrnames=None,
                  callee=None, callee_entry=None, strict_inputs=False, reg_fallback=None,
                  pushed=None, tail_outs=None, tail_frame=False, frame=None, caller_fcw=False):"""
H1_A = """def caller_holds_reg_194(in_regs, reg):
    \"\"\"The caller's OWN registered machine input for `reg`, or None.

    Module level on purpose: a control must be able to ask the SHIPPING function this decision instead of
    re-implementing it (the inert pass-146 esp rule and the pass-144 'thiscall object' rule were both bought
    by probes that re-implemented the solver and drifted). Nothing is invented here and nothing is
    registered: `in_regs` is the map the station already built for the shim (`in_eax -> eax`), so an answer
    means the parameter is already in the signature and the shim already seeds it from g->reg.
    \"\"\"
    if not in_regs or not reg or not re.fullmatch(r'[A-Za-z_]\\w*', reg):
        return None
    for _nm, _rg in sorted(in_regs.items()):
        if _rg == reg and re.fullmatch(r'(?:in|machine)_[A-Za-z_]\\w*', _nm):
            return _nm
    return None


def fill_reg_tail(tail, body_text, scratch, regvals=None, ptypes=None, ptrnames=None,
                  callee=None, callee_entry=None, strict_inputs=False, reg_fallback=None,
                  pushed=None, tail_outs=None, tail_frame=False, frame=None, caller_fcw=False,
                  caller_in_regs=None):"""

H2_B = """                vals.append('0u')
                notes.append('gives the callee 0u for its register input %s (the call helper never '"""
H2_A = """                # PASS 194: a tail jmp hands the callee the CALLER's registers. Measured against the
                # vendor's own bridge (layout/lifted_bridges.c): cow_bridge_tail_101590a0(g, ecx_in,
                # edx_in, eax_in) sets g->ecx and DISCARDS edx_in/eax_in because the callee re-reads them
                # off the guest - so the callee enters with the caller's live eax/edx. Our emitted call had
                # 0u in those positions (0x100875c0: (global, 0u, 0u) against a callee whose header says
                # (param_1, in_eax, in_edx)), side B walked a null inside the callee and the row never
                # reached a site: blocks=0/3, fault 0/-1073741819 @00000000 - the shape of 161 of the 203
                # zero-coverage faults. The value is not guessed: `in_regs` is the map the station already
                # built so the shim could seed `const uint32_t in_eax = g->eax;`. Registered inputs only -
                # unlike pass 57A's hook this arm never ADDS a parameter - and tails only, so a call bridge
                # keeps the text it ships with today. PNX_TAILREG194=0 restores the 0u word.
                if tail_frame and os.environ.get('PNX_TAILREG194', '1').strip() != '0':
                    _c194 = caller_holds_reg_194(caller_in_regs, reg)
                    if _c194:
                        vals.append(_c194)
                        notes.append(
                            'gives the callee its register input %s from %s, the machine input this unit '
                            'already takes: a tail jmp does not move the registers, so the callee must see '
                            'what its caller had, and the shim already seeds that parameter from g->%s '
                            '(nothing here registers a new one)' % (reg, _c194, reg))
                        continue
                vals.append('0u')
                notes.append('gives the callee 0u for its register input %s (the call helper never '"""

H3_B = """                                        strict_inputs=_aligned, reg_fallback=reg_fallback,
                                        pushed=pushed, tail_outs=tail_outs,
                                        tail_frame=tail_frame,"""
H3_A = """                                        strict_inputs=_aligned, reg_fallback=reg_fallback,
                                        pushed=pushed, tail_outs=tail_outs,
                                        # PASS 194: what this unit already holds as a machine input, so a
                                        # tail call can name the register the original handed the callee
                                        caller_in_regs=(dict(in_regs) if in_regs else None),
                                        tail_frame=tail_frame,"""

HUNKS = [(H1_B, H1_A, 1), (H2_B, H2_A, 1), (H3_B, H3_A, 1)]


def _read(p):
    with open(p, encoding='utf-8', newline='') as fh:
        return fh.read()


def _nl(text, block):
    # the anchor must be written the way the TARGET writes line endings (a CRLF target never matches an LF
    # anchor, and 'anchor found 0 time(s)' looks exactly like missing code)
    if '\r\n' in text:
        return block.replace('\r\n', '\n').replace('\n', '\r\n')
    return block.replace('\r\n', '\n')


def _write(p, t):
    with open(p, 'w', encoding='utf-8', newline='') as fh:
        fh.write(t)


def main():
    revert = '--revert' in sys.argv
    text = _read(TARGET)
    restored = _read(BAK) if os.path.exists(BAK) else text
    if revert:
        _write(TARGET, restored)
        print('reverted from %s' % BAK)
        return 0
    if all(m in text for m in MARKERS):
        print('already applied')
        return 0
    for b, a, n in HUNKS:
        block = _nl(text, b)
        if text.count(block) != n:
            print('anchor found %d time(s) (want %d); nothing written:\n%s'
                  % (text.count(block), n, b[:120]))
            return 1
    new = text
    for b, a, _n in HUNKS:
        new = new.replace(_nl(new, b), _nl(new, a))
    for m in MARKERS:
        if m not in new:
            print('marker not written, restored: %s' % m[:70])
            return 1
    _write(TARGET, new)
    try:
        py_compile.compile(TARGET, doraise=True)
    except py_compile.PyCompileError as exc:
        _write(TARGET, restored)
        print('py_compile failed, restored: %s' % exc)
        return 1
    _write(BAK, text)
    print('applied %d hunks; py_compile ok' % len(HUNKS))
    return 0


if __name__ == '__main__':
    sys.exit(main())
