/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001ecb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmCameraManager_CloseUp_1001ecb0.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "YmCameraManager_fn_100274b0_100274b0.h"

void YmCameraManager_CloseUp(unsigned char *self, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[108];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 68;
double d1;
    double d11;
    double d12;
    double d13;
    double d2;
    double d3;
    double d7;
    double d8;
    double d9;
    uint32_t t10;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    d1 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(self + (68)) - (double)xi_ldf32(self + (80)));
    xi_stf32(pnx_sp0 + (-12), (float)((float)d1));
    d2 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(self + (72)) - (double)xi_ldf32(self + (84)));
    xi_stf32(pnx_sp0 + (-8), (float)((float)d2));
    d3 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(self + (76)) - (double)xi_ldf32(self + (88)));
    xi_stf32(pnx_sp0 + (-4), (float)((float)d3));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-40), xi_ld32(pnx_sp0 + (-24)));
    t4 = (YmCameraManager_fn_100274b0((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), 0u, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t5 = in_ecx;
    t6 = machine_edx;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x44u));
    d7 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-12)) * (double)arg_0x4);
    xi_stf32(pnx_sp0 + (-12), (float)((float)d7));
    d8 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-8)) * (double)arg_0x4);
    xi_stf32(pnx_sp0 + (-8), (float)((float)d8));
    d9 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-4)) * (double)arg_0x4);
    xi_stf32(pnx_sp0 + (-4), (float)((float)d9));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-28)));
    t10 = (uint32_t)(uintptr_t)(VCalibrate2_fn_10026eb0((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x44u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u), 0u, 0u, &pnx_callee_eax, &pnx_callee_edx));
    d11 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-12)) + (double)xi_ldf32(self + (68)));
    xi_stf32(self + (68), (float)((float)d11));
    d12 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-8)) + (double)xi_ldf32(self + (72)));
    xi_stf32(self + (72), (float)((float)d12));
    d13 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-4)) + (double)xi_ldf32(self + (76)));
    xi_stf32(self + (76), (float)((float)d13));
    return;
}
