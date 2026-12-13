/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d8e0e.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "c_D3DXQuaternionNormalize_102d8e0e.h"
#include "WithinEpsilon_102d6203.h"

void c_D3DXQuaternionNormalize(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edx, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[108];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 68;
double d1;
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d2;
    double d3;
    double d4;
    double d6;
    double d9;
    uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t5;
    uint32_t t7;
    uint32_t t8;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(uintptr_t)(self));
    d1 = (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (0));
    d2 = (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (4));
    d3 = (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (8));
    d4 = (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (12));
    t5 = arg_0x8;
    arg_0x8 = (float)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d1 * d1) + xi_fr(pnx_fcw, d2 * d2)) + xi_fr(pnx_fcw, d3 * d3)) + xi_fr(pnx_fcw, d4 * d4)));
    xi_stf32(pnx_sp0 + (-32), (float)((float)(double)(float)1.0));
    d6 = (double)(float)(double)arg_0x8;
    xi_stf32(pnx_sp0 + (-36), (float)((float)d6));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-40), xi_ld32(pnx_sp0 + (-28)));
    t7 = WithinEpsilon(cow_f2bits(d6), cow_f2bits((double)(float)1.0), cow_f2bits(d6), cow_f2bits((double)(float)1.0), &pnx_callee_st, &pnx_callee_top, 0u);
    t8 = machine_edx;
    if (t7 == 0u)
    {
        eax = t7;
        edx = t8;
        esi = t5;
        goto L_102d8e6e;
    }
    edx = t8;
    esi = t5;
    if (arg1 == esi) goto L_102d8ec1;
L_102d8e66: ;
    edi = arg1;
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
L_102d8ec1: ;
    *out_edx = edx;
    return;
L_102d8e6e: ;
    d9 = (double)arg_0x8;
    if ((xi_fsw(d9, (double)(XI_GLOBAL(uint32_t, 0x1032ac8cu)), (*pnx_top), 0u, in_fswx) >> 8u & 0x41u) != 0u) goto L_102d8eae;
    d10 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / xi_fr(pnx_fcw, sqrt((double)arg_0x8)));
    d11 = (double)(float)xi_fr(pnx_fcw, d10 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)));
    xi_stf32(pnx_sp0 + (-20), (float)((float)d11));
    d12 = (double)(float)xi_fr(pnx_fcw, d10 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)));
    xi_stf32(pnx_sp0 + (-16), (float)((float)d12));
    d13 = (double)(float)xi_fr(pnx_fcw, d10 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)));
    xi_stf32(pnx_sp0 + (-12), (float)((float)d13));
    d14 = (double)(float)xi_fr(pnx_fcw, d10 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (12)));
    xi_stf32(pnx_sp0 + (-8), (float)((float)d14));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20));
    goto L_102d8e66;
L_102d8eae: ;
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((float)0.0));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)((float)0.0));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)((float)0.0));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)((float)0.0));
    goto L_102d8ec1;
}
