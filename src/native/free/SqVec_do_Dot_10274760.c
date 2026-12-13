/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10274760.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqVec_do_Dot_10274760.h"
#include "SqVec_Dot_10274890.h"
#include "SqVec_Sub_102749e0.h"

uint32_t SqVec_do_Dot(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edx, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[116];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 76;
double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d5;
    double d9;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    t1 = arg_0xc;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t1));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-48), xi_ld32(pnx_sp0 + (-16)));
    t2 = SqVec_Dot(t1, t1, &pnx_callee_st, &pnx_callee_top, 0u);
    t3 = in_ecx;
    t4 = machine_edx;
    d5 = xi_fpop(pnx_st, pnx_top);
    arg_0xc = (float)((float)d5);
    if (!(d5 < (XI_GLOBAL(uint32_t, 0x10340b18u))))
    {
        ecx = t3;
        edx = t4;
        esi = t1;
        goto L_1027478e;
    }
    eax = (t2 & 0xffff0000u) | (uint16_t)xi_fsw(d5, (XI_GLOBAL(uint32_t, 0x10340b18u)), (*pnx_top), 0u, in_fswx);
    edx = t4;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)));
    return eax;
L_1027478e: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-24)));
    (SqVec_Sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))), XI_CAST(uint32_t *, arg1), XI_CAST(uint32_t *, arg2)), 0u);
    t6 = machine_edx;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    *out_edx = t6;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-36)));
    t7 = SqVec_Dot((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), esi, &pnx_callee_st, &pnx_callee_top, 0u);
    t8 = machine_edx;
    d9 = xi_fpop(pnx_st, pnx_top);
    d10 = xi_fr(pnx_fcw, d9 / (double)arg_0xc);
    d11 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d10 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)));
    xi_stf32(pnx_sp0 + (-8), (float)((float)d11));
    d12 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d10 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)));
    xi_stf32(pnx_sp0 + (-4), (float)((float)d12));
    d13 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8)) - d12);
    d14 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4)) - d11);
    d15 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, d10 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0))));
    *out_edx = t8;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d13 * d13) + xi_fr(pnx_fcw, d14 * d14)) + xi_fr(pnx_fcw, d15 * d15)));
    return t7;
    return eax;
}
