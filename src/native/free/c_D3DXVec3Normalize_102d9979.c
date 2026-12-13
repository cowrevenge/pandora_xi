/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d9979.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "c_D3DXVec3Normalize_102d9979.h"
#include "WithinEpsilon_102d6203.h"

void c_D3DXVec3Normalize(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edx, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[104];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 64;
double d1;
    double d10;
    double d11;
    double d12;
    double d2;
    double d3;
    double d5;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t4;
    uint32_t t6;
    uint32_t t7;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(uintptr_t)(self));
    d1 = (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (0));
    d2 = (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (4));
    d3 = (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (8));
    t4 = arg_0x8;
    arg_0x8 = (float)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d1 * d1) + xi_fr(pnx_fcw, d2 * d2)) + xi_fr(pnx_fcw, d3 * d3)));
    xi_stf32(pnx_sp0 + (-28), (float)((float)(double)(float)1.0));
    d5 = (double)(float)(double)arg_0x8;
    xi_stf32(pnx_sp0 + (-32), (float)((float)d5));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-36), xi_ld32(pnx_sp0 + (-24)));
    t6 = WithinEpsilon(cow_f2bits(d5), cow_f2bits((double)(float)1.0), cow_f2bits(d5), cow_f2bits((double)(float)1.0), &pnx_callee_st, &pnx_callee_top, 0u);
    t7 = machine_edx;
    if (t6 == 0u)
    {
        eax = t6;
        edx = t7;
        esi = t4;
        goto L_102d99cd;
    }
    edx = t7;
    esi = t4;
    if (arg1 == esi) goto L_102d9a13;
L_102d99c6: ;
    edi = arg1;
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
L_102d9a13: ;
    *out_edx = edx;
    return;
L_102d99cd: ;
    d8 = (double)arg_0x8;
    if ((xi_fsw(d8, (double)(XI_GLOBAL(uint32_t, 0x1032ac8cu)), (*pnx_top), 0u, in_fswx) >> 8u & 0x41u) != 0u) goto L_102d9a05;
    d9 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / xi_fr(pnx_fcw, sqrt((double)arg_0x8)));
    d10 = (double)(float)xi_fr(pnx_fcw, d9 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)));
    xi_stf32(pnx_sp0 + (-16), (float)((float)d10));
    d11 = (double)(float)xi_fr(pnx_fcw, d9 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)));
    xi_stf32(pnx_sp0 + (-12), (float)((float)d11));
    d12 = (double)(float)xi_fr(pnx_fcw, d9 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)));
    xi_stf32(pnx_sp0 + (-8), (float)((float)d12));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    goto L_102d99c6;
L_102d9a05: ;
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((float)0.0));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)((float)0.0));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)((float)0.0));
    goto L_102d9a13;
}
