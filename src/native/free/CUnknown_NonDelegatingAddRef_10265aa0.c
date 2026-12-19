/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10265aa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CUnknown_NonDelegatingAddRef_10265aa0.h"

uint32_t CUnknown_NonDelegatingAddRef(uint32_t arg1, uint32_t in_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329198u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1 + 8u));   /* kernel32.dll!InterlockedIncrement */
    t1 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (8)) > 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
        edx = t1;
    }
    else
    {
        edx = t1;
        eax = 1u;
    }
    *out_edx = edx;
    return eax;
    return eax;
}
