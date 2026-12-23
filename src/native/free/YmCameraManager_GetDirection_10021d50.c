/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10021d50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmCameraManager_GetDirection_10021d50.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "camera_manager_get_distance_100152c0.h"

uint32_t YmCameraManager_GetDirection(unsigned char *self, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d6;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xf8u);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    VCalibrate2_fn_10026eb0((uint32_t *)(uintptr_t)(uintptr_t)(self + 0xf8u), (uint32_t)(uintptr_t)(self + 0x44u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t1 = (*out_ecx);
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u);
    pnx_esp = pnx_sp0_src - 0x4u;
    VCalibrate2_fn_10026eb0((uint32_t *)(uintptr_t)(uintptr_t)(self + 0x104u), (uint32_t)(uintptr_t)(self + 0x50u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    t3 = xi_ld32(self + (92));
    xi_st32(self + (272), (uint32_t)(t3));
    *out_edx = t2;
    pnx_esp = pnx_sp0_src - 0xcu;
    t4 = camera_manager_get_distance(pnx_st, pnx_top, 0u);
    t5 = (*out_edx);
    d6 = xi_fpop(pnx_st, pnx_top);
    xi_stf32(self + (276), (float)((float)d6));
    *out_edx = t5;
    return t4;
    return 0u;
}
