/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d97c5.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "c_D3DXVec2Normalize_102d97c5.h"
#include "WithinEpsilon_102d6203.h"

void c_D3DXVec2Normalize(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edx, uint32_t in_fswx, uint32_t machine_edx, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
double d10;
    double d11;
    double d12;
    double d13;
    double d2;
    double d3;
    double d4;
    double d5;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(uintptr_t)(self));
    t1 = arg_0x8;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t1));
    d2 = (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (4));
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t1) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, t1) + (0))) + xi_fr(pnx_fcw, d2 * d2));
    d4 = (double)xi_ldf32(XI_PTR(unsigned char *, t1) + (0));
    arg_0x8 = (float)((float)d3);
    xi_stf32(pnx_sp0 + (-16), (float)((float)(double)(float)1.0));
    d5 = (double)(float)(double)arg_0x8;
    xi_stf32(pnx_sp0 + (-20), (float)((float)d5));
    *out_ecx = t1;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-24), xi_ld32(pnx_sp0 + (-12)));
    t6 = WithinEpsilon(cow_f2bits(d5), cow_f2bits((double)(float)1.0), cow_f2bits(d5), cow_f2bits((double)(float)1.0), &pnx_callee_st, &pnx_callee_top, 0u);
    t7 = in_ecx;
    t8 = machine_edx;
    if (t6 == 0u)
    {
        eax = t6;
        ecx = t7;
        edx = t8;
        goto L_102d9810;
    }
    ecx = t7;
    edx = t8;
    if (arg1 == ecx) goto L_102d984e;
    t9 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t9));
    ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (4));
    edx = t9;
L_102d980b: ;
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(ecx));
L_102d984e: ;
    *out_edx = edx;
    return;
L_102d9810: ;
    d10 = (double)arg_0x8;
    if ((xi_fsw(d10, (double)(XI_GLOBAL(uint32_t, 0x1032ac8cu)), (*pnx_top), 0u, in_fswx) >> 8u & 0x41u) != 0u) goto L_102d9845;
    d11 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / xi_fr(pnx_fcw, sqrt((double)arg_0x8)));
    d12 = (double)(float)xi_fr(pnx_fcw, d11 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)));
    xi_stf32(pnx_sp0 + (-12), (float)((float)d12));
    d13 = xi_fr(pnx_fcw, d11 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (4)));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(cow_f2bits(d12)));
    xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)d13));
    ecx = cow_f2bits((double)(float)d13);
    goto L_102d980b;
L_102d9845: ;
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((float)0.0));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)((float)0.0));
    goto L_102d984e;
}
