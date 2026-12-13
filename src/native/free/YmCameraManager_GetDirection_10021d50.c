/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10021d50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmCameraManager_GetDirection_10021d50.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "camera_manager_get_distance_100152c0.h"

void YmCameraManager_GetDirection(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d6;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xf8u);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    VCalibrate2_fn_10026eb0((uint32_t *)(uintptr_t)(uintptr_t)(self + 0xf8u), (uint32_t)(uintptr_t)(self + 0x44u), 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
    t1 = in_ecx;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u);
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
    VCalibrate2_fn_10026eb0((uint32_t *)(uintptr_t)(uintptr_t)(self + 0x104u), (uint32_t)(uintptr_t)(self + 0x50u), 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
    t2 = in_edx;
    t3 = xi_ld32(self + (92));
    xi_st32(self + (272), (uint32_t)(t3));
    *out_edx = t2;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
    t4 = camera_manager_get_distance(&pnx_callee_st, &pnx_callee_top, 0u);
    t5 = in_edx;
    d6 = xi_fpop(pnx_st, pnx_top);
    xi_stf32(self + (276), (float)((float)d6));
    *out_edx = t5;
    return;
}
