"""Pass 73: model the guest vector register file as LOCALS of the native unit.

`SIMD state not modelled: g->mm / g->xmm (runtime/simd.h)` is the largest coherent class left: 153 uninstalled
rows / 1.32 MB (82 with g->mm, 71 with g->xmm). The lifts do not inline vector instructions - they call one
helper per instruction over the register file:

    { /* paddd  mm0, mm1 */ g->mm[0]  = mmx_paddd(g->mm[0], g->mm[1]); }
    { /* mulps  xmm2,xmm3*/ g->xmm[2] = sse_mulps(g->xmm[2], g->xmm[3]); }
    { /* movq   mm4,[ebp-0x1c] */ uint32_t A = sp0 - 0x20u; g->mm[4] = rd64(A); }

The vendor's runtime/simd.h already expresses those 71 helpers as `RT_INLINE` **plain C on values** - the only
part of it that touches the guest model is the memory section (rd128/wr128 through GUEST_PTR) and the two
example lines in its own header comment. A native unit cannot include guest.h (that would put the Guest model
back into the one file whose claim is to be free of it) and does not even have the vendor runtime on its
include path (tools/build.py:35-40). So tools/gen_pnx_simd.py generates src/native/include/pnx_simd.h from the
vendor file read-only - the same helper bodies with the type renamed to PnxXmm, plus four memory forms we own
(pnx_ld64/pnx_st64/pnx_ld128/pnx_st128), named away from the vendor's wr64 because the classifier counts
`wr64(` as a guest tell. That header is verified to compile at both widths, exercising mmx_/n3d_/sse_ including
the macro-generated families.

This patch makes the rewriter use it. The refusal at nativeize.py:3055 becomes the model:

  * `g->mm[K]` / `g->xmm[K]` become `pnx_mm[K]` / `pnx_xmm[K]`, declared as eight 64-bit MMX slots and eight
    128-bit SSE slots as LOCALS of the unit, zeroed like the frame buffer, next to it in the emitted body;
  * the three vector memory forms the accessor path does not know (rd64, rd128, wr128) are renamed to our
    generated ones. wr64 is left to the existing accessor path, which already turns it into xi_st64 - the one
    place a vector line and the ordinary memory model overlap is handled by the model that is already judged,
    not by a second implementation;
  * `#include "pnx_simd.h"` is added through its own set, so the 'calls N native units' hazard keeps counting
    what it always counted;
  * anything in the mm/xmm file this pass did NOT rewrite still falls into the `g->` guard below it, so the
    unit is refused exactly as before rather than half-modelled.

The registers are per-unit locals, which is a real claim: the guest keeps them in the Guest struct across
calls, and no calling convention saves them. It is recorded as a hazard for every unit this fires on, so the
row is judged on that claim and a disagreement lists the unit rather than passing silently.
"""
import os
import py_compile
import shutil
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.pass73.bak'

HUNKS = [
    # 1. a set of its own for generated headers, so the callee-count hazard stays honest
    (
        """    callee_headers = set()                   # native units we call for real: their headers must be in
""",
        """    callee_headers = set()                   # native units we call for real: their headers must be in
    # PASS 73: headers the MODEL needs (pnx_simd.h for the vector register file) are not callee headers,
    # and mixing them would have made the 'calls N native unit(s) for real' hazard a lie.
    extra_headers = set()
    vec_state = [False, []]                    # used the vector file; slot 2 holds notes to append to
                                               # hazards LATER - hazards is bound further down this
                                               # function than the model fires, so appending there is
                                               # an UnboundLocalError (the probe caught it on all 180)
""",
        1,
    ),
    # 2. the refusal becomes the model
    (
        """    if re.search(r'\\bg->(?:mm|xmm)\\b', rest):
        # SIMD state is real guest state we have not modelled; name it instead of hiding it in a
        # generic bucket the next pass cannot plan against (the same rule FLOAT_RULE.md applies to an
        # unmodelled x87 opcode)
        _simd = sorted({m for m in re.findall(r'\\bg->(mm|xmm)\\b', rest)})
        return None, None, None, ('SIMD state not modelled: g->%s (runtime/simd.h); the lift needs '
                                  'MMX/SSE registers a native unit does not have' % '/'.join(_simd))
""",
        """    if re.search(r'\\bg->(?:mm|xmm)\\b', rest):
        # PASS 73: the vector register file is MODELLED as locals of this unit. The lifts never inline a
        # vector instruction - they call one helper per instruction over g->mm / g->xmm, and the vendor
        # declares those helpers as plain C on values (runtime/simd.h), so what a native unit lacks is
        # the FILE, not the semantics. tools/gen_pnx_simd.py renders our own header from that file
        # read-only (same bodies, type renamed, its memory section replaced by pnx_ld*/pnx_st* because
        # the classifier counts the vendor's wr64 as a guest tell).
        _simd = sorted({m for m in re.findall(r'\\bg->(mm|xmm)\\b', rest)})
        rest = re.sub(r'\\bg->mm\\s*\\[', 'pnx_mm[', rest)
        rest = re.sub(r'\\bg->xmm\\s*\\[', 'pnx_xmm[', rest)
        if re.search(r'\\bg->(?:mm|xmm)\\b', rest):
            # a use this pass does not rewrite (the bare register, a field of it we did not expect):
            # refuse exactly as before rather than half-model a unit
            return None, None, None, ('SIMD register used in a form this pass does not model: g->%s '
                                      '(only subscripted mm/xmm are locals so far)' % '/'.join(_simd))
        # the three vector memory forms the accessor path does not know. wr64 is left ALONE: that one
        # the existing accessor path already turns into xi_st64, so the only place a vector line and
        # the ordinary memory model overlap stays on the model that is already judged.
        rest = re.sub(r'\\brd64\\s*\\(', 'pnx_ld64(', rest)
        rest = re.sub(r'\\brd128\\s*\\(', 'pnx_ld128(', rest)
        rest = re.sub(r'\\bwr128\\s*\\(', 'pnx_st128(', rest)
        vec_state[0] = True
        extra_headers.add('pnx_simd.h')
        vec_state[1].append('models the guest vector register file (%s) as %s locals of this unit and calls '
                       'the generated pnx_simd.h helpers, which are the vendor bodies (runtime/simd.h) '
                       'on values; the guest keeps these registers in the Guest struct across calls and '
                       'no convention saves them, so a callee that uses them sees a different file - the '
                       'judge decides that claim'
                       % ('/'.join(_simd), 'pnx_mm[8]/pnx_xmm[8]'))
""",
        1,
    ),
    # 3. declare the file next to the frame buffer
    (
        """    if frame_used[0]:
        _lo = min([frame_span[0]] + list(frame_ptr.values()) + [0]) - 32
        _hi = max([frame_span[1], 8] + [frame_ptr[v] + 8 for v in frame_ptr]) + 32
        native_body = ('    unsigned char pnx_frame[%d];\\n'
                       '    memset(pnx_frame, 0, sizeof pnx_frame);\\n'
                       '    unsigned char *const pnx_sp0 = pnx_frame + %d;\\n'
                       % (_hi - _lo, -_lo)) + native_body
""",
        """    if frame_used[0]:
        _lo = min([frame_span[0]] + list(frame_ptr.values()) + [0]) - 32
        _hi = max([frame_span[1], 8] + [frame_ptr[v] + 8 for v in frame_ptr]) + 32
        native_body = ('    unsigned char pnx_frame[%d];\\n'
                       '    memset(pnx_frame, 0, sizeof pnx_frame);\\n'
                       '    unsigned char *const pnx_sp0 = pnx_frame + %d;\\n'
                       % (_hi - _lo, -_lo)) + native_body
    if vec_state[0]:
        for _v73 in vec_state[1]:
            hazards.append(_v73)
        # PASS 73: the register file, declared where the frame buffer is declared and zeroed the same
        # way. Eight MMX slots of 64 bits and eight SSE slots of the generated 16-byte lane union, so
        # the helper calls the lift already wrote take and return exactly the types they were written
        # for.
        native_body = ('    uint64_t pnx_mm[8];\\n'
                       '    PnxXmm pnx_xmm[8];\\n'
                       '    memset(pnx_mm, 0, sizeof pnx_mm);\\n'
                       '    memset(pnx_xmm, 0, sizeof pnx_xmm);\\n') + native_body
""",
        1,
    ),
    # 4. emit the include
    (
        """    _inc = ''.join('#include "%s"\\n' % h for h in sorted(callee_headers))
""",
        """    _inc = ''.join('#include "%s"\\n' % h
                   for h in sorted(callee_headers | extra_headers))
""",
        1,
    ),
]

MARKERS = ['PASS 73', 'pnx_mm[8]', 'extra_headers', 'vec_state[0] = True']


def main():
    text = open(TARGET, encoding='utf-8', newline='').read()
    if '--revert' in sys.argv:
        if not os.path.exists(BAK):
            raise SystemExit('no backup at %s - nothing to revert' % BAK)
        shutil.copyfile(BAK, TARGET)
        print('reverted %s from %s' % (os.path.relpath(TARGET, ROOT), os.path.basename(BAK)))
        return 0
    for i, (before, _after, expected) in enumerate(HUNKS):
        n = text.count(before)
        if n != expected:
            raise SystemExit('hunk %d found %d time(s), expected %d - refusing to write'
                             % (i + 1, n, expected))
    if os.path.exists(BAK):
        raise SystemExit('a previous pass-73 backup exists; revert it first so the .bak stays the pre-pass '
                         'file')
    shutil.copyfile(TARGET, BAK)
    for before, after, _expected in HUNKS:
        text = text.replace(before, after, 1)
    for marker in MARKERS:
        if marker not in text:
            shutil.copyfile(BAK, TARGET)
            raise SystemExit('marker %r missing - restored the .bak' % marker)
    open(TARGET, 'w', encoding='utf-8', newline='').write(text)
    try:
        py_compile.compile(TARGET, doraise=True)
    except py_compile.PyCompileError as exc:
        shutil.copyfile(BAK, TARGET)
        raise SystemExit('py_compile failed, restored .bak:\n%s' % exc)
    sys.path.insert(0, os.path.join(ROOT, 'tools'))
    try:
        import importlib
        if 'nativeize' in sys.modules:
            importlib.reload(sys.modules['nativeize'])
        else:
            importlib.import_module('nativeize')
    except Exception as exc:                                       # noqa: BLE001
        shutil.copyfile(BAK, TARGET)
        raise SystemExit('import failed, restored .bak:\n%s' % exc)
    print('applied %d hunk(s); markers present; py_compile and import clean' % len(HUNKS))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
