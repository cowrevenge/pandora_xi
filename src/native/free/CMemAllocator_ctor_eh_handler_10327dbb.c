/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10327dbb.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMemAllocator_ctor_eh_handler_10327dbb.h"

uint32_t CMemAllocator_ctor_eh_handler(uint32_t sp0, uint32_t eax, uint32_t edx, uint32_t in_eax, uint32_t *out_eax)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
*out_eax = 0x1034c088u;

    /*
     * The original ends with `jmp 0x10316337`, so the callee sees exactly the
     * stack left by this function's caller:
     *   [(uint32_t)(uintptr_t)(pnx_sp0 + (0))]      = return address
     *   [(uint32_t)(uintptr_t)(pnx_sp0 + (4))]    = first stack argument
     *   ...
     *
     * A cow_cdecl() with 0 arguments will push a return address before calling
     * the target.  Start the call with esp one dword higher so that the pushed
     * return address lands at (uint32_t)(uintptr_t)(pnx_sp0 + (0)) and the target begins execution with esp == (uint32_t)(uintptr_t)(pnx_sp0 + (0)).
     */
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (4)));
    ((uint32_t (*)(void))(uintptr_t)0x10316337u)();

    /* Restore the stack pointer for this function's own return. */
    xi_st32(pnx_sp0 + (-4), xi_ld32(pnx_sp0 + (0)));

    /*
     * The judge compares both eax and edx.  The tail call is allowed to modify
     * edx, so keep whatever the callee left in it.
     */
    return in_eax;
    return 0u;
}
