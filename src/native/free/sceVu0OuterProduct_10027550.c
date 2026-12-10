/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10027550.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sceVu0OuterProduct_10027550.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"

void sceVu0OuterProduct(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
double d1;
    double d2;
    double d3;
    uint32_t t4;
    uint32_t t5;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    d1 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (8)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4))) - xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (4))));
    xi_stf32(pnx_sp0 + (-12), (float)((float)d1));
    d2 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (0))) - xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (8)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0))));
    xi_stf32(pnx_sp0 + (-8), (float)((float)d2));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg1));
    d3 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (4))) - xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4))));
    xi_stf32(pnx_sp0 + (-4), (float)((float)d3));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-24), xi_ld32(pnx_sp0 + (-12)));
    t4 = VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
    t5 = machine_edx;
    *out_edx = t5;
    return;
}
