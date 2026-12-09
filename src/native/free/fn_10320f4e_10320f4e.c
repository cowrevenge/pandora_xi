/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10320f4e.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_10320f4e_10320f4e.h"

void fn_10320f4e(uint32_t sp0, uint32_t eax, uint32_t ebp, uint32_t arg_0x4)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
/*
     * The original tail-jumps to the compiler frame helper at 0x10320f9e.
     * That helper only performs exception-frame plumbing and then returns
     * with `ret 4`, so the observable effect is a final esp of (uint32_t)(uintptr_t)(pnx_sp0 + (8)).
     *
     * The only non-plumbing memory access before the tail jump is:
     *   mov eax, [ebp + 8]
     *   mov eax, [eax]
     * where ebp = (uint32_t)(uintptr_t)(pnx_sp0 + (-4)), hence [ebp + 8] = [(uint32_t)(uintptr_t)(pnx_sp0 + (4))].
     * Perform that read to preserve the original's fault behavior.
     */
    const uint32_t p = arg_0x4;
    (void)xi_ld32(XI_PTR(unsigned char *, p) + (0));
}
