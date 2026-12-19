/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10266840.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FreeBSTR_10266840.h"

uint32_t FreeBSTR(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329310u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(eax));
    t1 = (*out_edx);
    *out_edx = t1;
    return 0u;
    return eax;
}
