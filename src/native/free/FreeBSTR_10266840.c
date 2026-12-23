/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10266840.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FreeBSTR_10266840.h"

uint32_t FreeBSTR(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        goto L_10266852;
    }
    return 1u;
L_10266852: ;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329310u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(eax));
    t1 = (*out_edx);
    *out_edx = t1;
    return 0u;
    return eax;
}
