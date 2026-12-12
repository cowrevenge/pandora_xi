/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10328599.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXSzStack_GenerateStringBuffer_eh_handler_10328599.h"

uint32_t CD3DXSzStack_GenerateStringBuffer_eh_handler(uint32_t sp0, uint32_t eax, uint32_t in_eax, uint32_t *out_eax)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
*out_eax = 0x1034C9D8u;

    /*
     * This is a tail call:
     *
     *   10328599: mov eax, 0x1034c9d8
     *   1032859e: jmp  0x10316337
     *
     * FUN_10316337 is entered with the same stack pointer as this function.
     * Its bare `ret` returns to this function's caller.
     *
     * To make cow_cdecl emulate that while still using the existing stack
     * arguments at:
     *
     *   [(uint32_t)(uintptr_t)(pnx_sp0 + (4))] param_1
     *   [(uint32_t)(uintptr_t)(pnx_sp0 + (8))] param_2
     *   [(uint32_t)(uintptr_t)(pnx_sp0 + (12))] param_3
     *   [(uint32_t)(uintptr_t)(pnx_sp0 + (16))] param_4
     *
     * enter the helper with esp = (uint32_t)(uintptr_t)(pnx_sp0 + (4)).  cow_cdecl will push its own
     * return address at (uint32_t)(uintptr_t)(pnx_sp0 + (0)), leaving the callee's esp = (uint32_t)(uintptr_t)(pnx_sp0 + (0)), so the callee's
     * stack arguments are the original ones.  If the callee writes through
     * those argument slots, the writes are visible in the caller's stack.
     */
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (4)));
    ((uint32_t (*)(void))(uintptr_t)0x10316337u)();

    return in_eax;
    return 0u;
}
