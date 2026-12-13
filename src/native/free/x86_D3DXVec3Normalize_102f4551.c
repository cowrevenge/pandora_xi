/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f4551.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "x86_D3DXVec3Normalize_102f4551.h"

uint32_t x86_D3DXVec3Normalize(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ebp, uint32_t *out_edi, uint32_t *out_edx)
{
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
double d1;
    double d10;
    double d11;
    double d12;
    double d2;
    double d3;
    double d4;
    double d9;
    uint32_t eax;
    uint32_t loc_10;
    uint32_t loc_4;
    double loc_c_f;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x102f457du: eax = in_eax; in_edi = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_102f457d;
    case 0x102f458cu: eax = in_eax; in_edi = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_102f458c;
    case 0x102f45a2u: eax = in_eax; in_edi = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_102f45a2;
    case 0x102f45a6u: eax = in_eax; in_edi = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_102f45a6;
    case 0x102f45b8u: eax = in_eax; in_edi = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_102f45b8;
    case 0x102f4613u: eax = in_eax; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f4613;
    default: break;
    }
E_102f4551:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    d1 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4));
    d2 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8));
    d3 = xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, d2 * d2), xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, d1 * d1), xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)))))));
    xi_stf32(pnx_sp0 + (-12), (float)((float)(double)(float)d3));
    if (cow_f2bits((double)(float)d3) != 0u)
    {
        loc_c_f = (double)(float)d3;
        x0 = d3;
E_102f458c:
        d4 = (double)(float)xi_fr(pnx_fcw, x0 - 1.0);
        xi_stf32(pnx_sp0 + (-8), (float)((float)d4));
        if ((int32_t)(cow_f2bits(d4) & 0x7fffffffu) > 925353388)
        {
E_102f45b8:
            t7 = (cow_f2bits(loc_c_f) & 0xffffffu) | 0x3f000000u;
            xi_st32(pnx_sp0 + (-8), (uint32_t)(t7));
            t8 = (0xbeffffffu - cow_f2bits(loc_c_f)) >> 1u & 0xff800000u;
            d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, cow_bits2f(t7) * (double)xi_ldf32(XI_PTR(unsigned char *, 0x103cd440u + (cow_f2bits(loc_c_f) >> 0xcu & 0xff8u)))) + (double)xi_ldf32(XI_PTR(unsigned char *, 0x103cd444u + (cow_f2bits(loc_c_f) >> 0xcu & 0xff8u))));
            xi_st32(pnx_sp0 + (-8), (uint32_t)(t8));
            d10 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)) * xi_fr(pnx_fcw, d9 * cow_bits2f(t8)));
            d11 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)) * xi_fr(pnx_fcw, d9 * cow_bits2f(t8)));
            d12 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)) * xi_fr(pnx_fcw, d9 * cow_bits2f(t8)));
            xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((float)d10));
            xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)((float)d11));
            xi_stf32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)((float)d12));
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
        }
        else
        {
E_102f45a2:
            if (arg1 == arg2)
            {
                loc_4 = in_ebp;
                loc_10 = in_edi;
            }
            else
            {
E_102f45a6:
                xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (0))));
                t5 = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
                xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(t5));
                t6 = xi_ld32(XI_PTR(unsigned char *, arg2) + (8));
                xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(t6));
                loc_4 = xi_ld32(pnx_sp0 + (-4));
                loc_10 = xi_ld32(pnx_sp0 + (-16));
            }
        }
    }
    else
    {
        eax = cow_f2bits((double)(float)d3);
        x0 = d3;
E_102f457d:
        xi_fpush(pnx_st, pnx_top, x0);
        xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(eax));
        xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(eax));
        xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(eax));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
    }
E_102f4613:
    *out_edi = loc_10;
    *out_ebp = loc_4;
    *out_edx = arg2;
    return arg1;
    return eax;
}
