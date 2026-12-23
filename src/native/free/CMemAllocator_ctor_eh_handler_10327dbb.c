/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10327dbb.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMemAllocator_ctor_eh_handler_10327dbb.h"

uint32_t CMemAllocator_ctor_eh_handler(uint32_t eax, uint32_t edx, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
*out_eax = 0x1034c088u;

    /*
     * The original ends with `jmp 0x10316337`, so the callee sees exactly the
     * stack left by this function's caller:
     *   [(uint32_t)(pnx_sp0_src + (uint32_t)(0))]      = return address
     *   [(uint32_t)(pnx_sp0_src + (uint32_t)(4))]    = first stack argument
     *   ...
     *
     * A cow_cdecl() with 0 arguments will push a return address before calling
     * the target.  Start the call with esp one dword higher so that the pushed
     * return address lands at (uint32_t)(pnx_sp0_src + (uint32_t)(0)) and the target begins execution with esp == (uint32_t)(pnx_sp0_src + (uint32_t)(0)).
     */
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x4u);
    pnx_gcall_at(pnx_esp, 0x10316337u, 0x0u, 0u, 0u, 0u, 0u);

    /* Restore the stack pointer for this function's own return. */
    pnx_esp = pnx_sp0_src - 0x0u;

    /*
     * The judge compares both eax and edx.  The tail call is allowed to modify
     * edx, so keep whatever the callee left in it.
     */
    return (*out_eax);
    return 0u;
}
