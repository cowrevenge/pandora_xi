/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10033580.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzFQuat_do_sceVu0InnerProduct_10033580.h"
#include "sceVu0InnerProduct_10027530.h"
#include "sceVu0OuterProduct_10027550.h"

void KzFQuat_do_sceVu0InnerProduct(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[116];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 76;
double d4;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t5;
;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    t1 = arg_0xc;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg2));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-48), xi_ld32(pnx_sp0 + (-24)));
    sceVu0InnerProduct(arg2, t1, &pnx_callee_st, &pnx_callee_top, 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    d4 = xi_fpop(pnx_st, pnx_top);
    arg_0xc = (float)((float)d4);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_edx = t3;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-32)));
    (sceVu0OuterProduct((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), arg2, t1, 0u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t5 = machine_edx;
    d6 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)) * (double)xi_ldf32(XI_PTR(unsigned char *, t1) + (12))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t1) + (8)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (12)))) + (double)xi_ldf32(pnx_sp0 + (-8)));
    xi_stf32(pnx_sp0 + (-8), (float)((float)d6));
    d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t1) + (12)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (12))) - (double)arg_0xc);
    d8 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t1) + (12)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t1) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (12)))) + (double)xi_ldf32(pnx_sp0 + (-16)));
    d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)) * (double)xi_ldf32(XI_PTR(unsigned char *, t1) + (12))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t1) + (4)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (12)))) + (double)xi_ldf32(pnx_sp0 + (-12)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)((float)d7));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(cow_f2bits(d6)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((float)d8));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)((float)d9));
    *out_edx = t5;
    return;
}
