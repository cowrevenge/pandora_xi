/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e8bae.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXRenderToEnvMap_GetDevice_102e8bae.h"

uint32_t CD3DXRenderToEnvMap_GetDevice(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ;
    switch (pnx_entry)
    {
    case 0x102e8bb6u: eax = in_eax; in_edx = (*out_edx); goto E_102e8bb6;
    case 0x102e8bbdu: eax = in_eax; edx = (*out_edx); goto E_102e8bbd;
    case 0x102e8bd1u: eax = in_eax; edx = (*out_edx); goto E_102e8bd1;
    default: break;
    }
E_102e8bae:
    if (arg2 != 0u)
    {
E_102e8bbd:
        t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
        xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t1));
        t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
        *out_edx = t1;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (8))) + (0))) + (4))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (8))) + (0))), (uint32_t)(uintptr_t)(t2));
        t3 = (*out_edx);
        eax = 0u;
        edx = t3;
    }
    else
    {
E_102e8bb6:
        eax = 0x8876086cu;
        edx = in_edx;
    }
E_102e8bd1:
    *out_edx = edx;
    return eax;
    return eax;
}
