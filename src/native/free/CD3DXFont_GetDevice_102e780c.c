/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e780c.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXFont_GetDevice_102e780c.h"

uint32_t CD3DXFont_GetDevice(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t *out_edx)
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
    case 0x102e7814u: eax = in_eax; in_edx = (*out_edx); goto E_102e7814;
    case 0x102e781bu: eax = in_eax; edx = (*out_edx); goto E_102e781b;
    case 0x102e782fu: eax = in_eax; edx = (*out_edx); goto E_102e782f;
    default: break;
    }
E_102e780c:
    if (arg2 != 0u)
    {
E_102e781b:
        t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (76));
        xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t1));
        t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (76));
        *out_edx = t1;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (76))) + (0))) + (4))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (76))) + (0))), (uint32_t)(uintptr_t)(t2));
        t3 = (*out_edx);
        eax = 0u;
        edx = t3;
    }
    else
    {
E_102e7814:
        eax = 0x8876086cu;
        edx = in_edx;
    }
E_102e782f:
    *out_edx = edx;
    return eax;
    return eax;
}
