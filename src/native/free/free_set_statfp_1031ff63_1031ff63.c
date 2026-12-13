/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031ff63.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_set_statfp_1031ff63_1031ff63.h"

void free_set_statfp_1031ff63(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ecx, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ebp)
{
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 44;
double d1;
    uint32_t ecx;
    ;
;
    switch (pnx_entry)
    {
    case 0x1031ff70u: ecx = in_ecx; in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1031ff70;
    case 0x1031ff7au: ecx = in_ecx; in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1031ff7a;
    case 0x1031ff7fu: ecx = in_ecx; in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1031ff7f;
    case 0x1031ff8fu: ecx = in_ecx; in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1031ff8f;
    case 0x1031ff94u: ecx = in_ecx; in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1031ff94;
    case 0x1031ff9eu: ecx = in_ecx; in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1031ff9e;
    case 0x1031ffa3u: ecx = in_ecx; in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1031ffa3;
    case 0x1031ffacu: ecx = in_ecx; in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1031ffac;
    case 0x1031ffb1u: ecx = in_ecx; in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1031ffb1;
    case 0x1031ffb7u: ecx = in_ecx; in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1031ffb7;
    default: break;
    }
E_1031ff63:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(uintptr_t)(self));
    if (!(arg_0x4 & 1u))
    {
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | arg_0x4);
    }
    else
    {
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | arg_0x4);
E_1031ff70:
        d1 = (XI_GLOBAL(uint32_t, 0x103d2d38u));
        arg_0x4 = (uint32_t)((uint32_t)xi_fist32(pnx_fcw, d1));
    }
E_1031ff7a:
    if ((ecx & 8u) != 0u)
    {
E_1031ff7f:
        xi_stf64(XI_PTRP(unsigned char *, pnx_sp0) + (-12), (uint64_t)((XI_GLOBAL(uint32_t, 0x103d2d38u))));
    }
E_1031ff8f:
    if ((ecx & 0x10u) != 0u)
    {
E_1031ff94:
        xi_stf64(XI_PTRP(unsigned char *, pnx_sp0) + (-12), (uint64_t)((XI_GLOBAL(uint32_t, 0x103d2d44u))));
    }
E_1031ff9e:
E_1031ffa3:
E_1031ffac:
    if ((ecx & 0x20u) != 0u)
    {
E_1031ffb1:
        xi_stf64(pnx_sp0 + (-12), (double)(3.141592653589793));
    }
E_1031ffb7:
    return;
}
