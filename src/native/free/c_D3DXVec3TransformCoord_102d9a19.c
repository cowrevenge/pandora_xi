/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d9a19.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "c_D3DXVec3TransformCoord_102d9a19.h"
#include "WithinEpsilon_102d6203.h"

void c_D3DXVec3TransformCoord(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ebp, uint32_t *out_edx)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
double d1;
    double d10;
    double d2;
    double d3;
    double d4;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t edx;
    double loc_8_f;
    uint32_t t5;
    uint32_t t6;
    ;
    switch (pnx_entry)
    {
    case 0x102d9ab1u: eax = in_eax; edx = in_edx; loc_8_f = xi_ldf32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102d9ab1;
    case 0x102d9abbu: edx = in_edx; loc_8_f = xi_ldf32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102d9abb;
    case 0x102d9ad4u: edx = in_edx; loc_8_f = xi_ldf32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102d9ad4;
    default: break;
    }
E_102d9a19:
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (16)));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (32)));
    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (0))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (16)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (32)))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (48)));
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (4))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (20)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (36)))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (52)));
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (8))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (24)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (40)))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (56)));
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (12))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (28)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (44)))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (60)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((float)d1));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)((float)d2));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)((float)d3));
    *out_edx = arg3;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t5 = WithinEpsilon(cow_f2bits((double)(float)(double)(float)d4), cow_f2bits((double)(float)1.0), cow_f2bits((double)(float)(double)(float)d4), cow_f2bits((double)(float)1.0), &pnx_callee_st, &pnx_callee_top, 0u);
    t6 = in_edx;
    eax = t5;
    edx = t6;
    loc_8_f = (double)(float)d4;
E_102d9ab1:
    if (eax == 0u)
    {
E_102d9abb:
        d7 = xi_fr(pnx_fcw, 1.0 / loc_8_f);
        d8 = xi_fr(pnx_fcw, d7 * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)));
        xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((float)d8));
        d9 = xi_fr(pnx_fcw, d7 * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4)));
        xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)((float)d9));
        d10 = xi_fr(pnx_fcw, d7 * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8)));
        xi_stf32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)((float)d10));
    }
E_102d9ad4:
    *out_edx = edx;
    return;
}
