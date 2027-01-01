/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001e6d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmCameraManager_GetFront_1001e6d0.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "YmCameraManager_fn_100274b0_100274b0.h"

void YmCameraManager_GetFront(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    double d1;
    double d10;
    double d11;
    double d12;
    double d2;
    double d3;
    double d7;
    double d8;
    double d9;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;

    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    d1 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u)) - (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u)));
    xi_stf32(pnx_sp0 + (-12), (float)((float)d1));
    d2 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)) - (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u)));
    xi_stf32(pnx_sp0 + (-8), (float)((float)d2));
    d3 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u)) - (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu)));
    xi_stf32(pnx_sp0 + (-4), (float)((float)d3));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t4 = YmCameraManager_fn_100274b0((uint32_t)(pnx_sp0_src + (uint32_t)(-12)), (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), 0u, pnx_st, pnx_top, pnx_fcw);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x44u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
    d7 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-12)) * (double)arg_0x8);
    xi_stf32(pnx_sp0 + (-12), (float)((float)d7));
    d8 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-8)) * (double)arg_0x8);
    xi_stf32(pnx_sp0 + (-8), (float)((float)d8));
    d9 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-4)) * (double)arg_0x8);
    xi_stf32(pnx_sp0 + (-4), (float)((float)d9));
    VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, arg1), (uint32_t)(uintptr_t)(self) + 0x44u, &pnx_callee_eax, out_edx);
    d10 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-12)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1)));
    xi_stf32(XI_PTR(unsigned char *, arg1), (float)((float)d10));
    d11 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-8)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + 4u)));
    xi_stf32(XI_PTR(unsigned char *, arg1 + 4u), (float)((float)d11));
    d12 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-4)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + 8u)));
    xi_stf32(XI_PTR(unsigned char *, arg1 + 8u), (float)((float)d12));
    return;
}
