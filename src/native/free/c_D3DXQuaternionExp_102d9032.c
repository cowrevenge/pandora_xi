/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d9032.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "c_D3DXQuaternionExp_102d9032.h"
#include "WithinEpsilon_102d6203.h"

uint32_t c_D3DXQuaternionExp(unsigned char *self, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t arg_0x4, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
double d1;
    double d15;
    double d16;
    double d17;
    double d18;
    double d5;
    double d6;
    double d7;
    double d9;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t8;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    d1 = (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (0));
    t2 = arg_0x4 + 0xcu;
    t3 = arg_0x8;
    t4 = arg_0x4;
    d5 = (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (4));
    d6 = (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (8));
    arg_0x4 = (uint32_t)(t2);
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    d7 = (double)(float)xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d1 * d1) + xi_fr(pnx_fcw, d5 * d5)) + xi_fr(pnx_fcw, d6 * d6))));
    xi_stf32(pnx_sp0 + (-8), (float)((float)d7));
    t8 = arg_0x4;
    xi_stf32(XI_PTR(unsigned char *, t8) + (0), (uint32_t)((float)xi_fr(pnx_fcw, cos(d7))));
    arg_0x8 = (float)((float)xi_fr(pnx_fcw, sin(d7)));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t3));
    xi_stf32(pnx_sp0 + (-20), (float)((float)(double)(float)0.0));
    d9 = (double)(float)(double)arg_0x8;
    xi_stf32(pnx_sp0 + (-24), (float)((float)d9));
    *out_ecx = t3;
    *out_edx = t8;
    xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-16)));
    t10 = WithinEpsilon(cow_f2bits(d9), cow_f2bits((double)(float)0.0), cow_f2bits(d9), cow_f2bits((double)(float)0.0), &pnx_callee_st, &pnx_callee_top, 0u);
    t11 = in_ecx;
    t12 = in_edx;
    if (t10 == 0u)
    {
        ecx = t11;
        edx = t12;
        esi = t4;
        d15 = xi_fr(pnx_fcw, (double)arg_0x8 / (double)xi_ldf32(pnx_sp0 + (-8)));
        d16 = xi_fr(pnx_fcw, d15 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)));
        xi_stf32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)((float)d16));
        d17 = xi_fr(pnx_fcw, d15 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (4)));
        xi_stf32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)((float)d17));
        d18 = xi_fr(pnx_fcw, d15 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (8)));
        xi_stf32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)((float)d18));
    }
    else
    {
        ecx = t11;
        edx = t12;
        esi = t4;
        if (esi != ecx)
        {
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (0))));
            t13 = xi_ld32(XI_PTR(unsigned char *, ecx) + (4));
            xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(t13));
            t14 = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));
            xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(t14));
        }
    }
    *out_edx = edx;
    return esi;
    return 0u;
}
