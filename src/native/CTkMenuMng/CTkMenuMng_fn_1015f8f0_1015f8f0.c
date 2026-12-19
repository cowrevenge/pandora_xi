/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015f8f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_fn_1015f8f0_1015f8f0.h"

uint32_t CTkMenuMng_fn_1015f8f0(uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t *out_ebx, uint32_t *out_esi)
{
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
uint32_t eax;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t t1;
;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) == 0u)
    {
        eax = arg1;
        loc_10 = in_ebx;
        loc_14 = in_esi;
        goto L_1015f945;
    }
    esi = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (8)) == 0u)
    {
        eax = arg1;
        loc_10 = in_ebx;
        loc_14 = in_esi;
        goto L_1015f945;
    }
    xi_st16(pnx_sp0 + (-12), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-10), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-20)));
    t1 = pnx_gcall(0x10118f70u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (105)) != 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-10));
    }
    else
    {
        eax = xi_ld32(pnx_sp0 + (-6));
    }
    if ((uint16_t)eax == xi_ld16(XI_PTR(unsigned char *, arg2) + (0))) goto L_1015f94f;
    xi_st16(XI_PTR(unsigned char *, arg2) + (0), (uint16_t)((uint16_t)eax));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
L_1015f945: ;
    *out_ebx = loc_10;
    *out_esi = loc_14;
    return (eax & 0xffffff00u) | 1u;
L_1015f94f: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    return eax & 0xffffff00u;
    return eax;
}
