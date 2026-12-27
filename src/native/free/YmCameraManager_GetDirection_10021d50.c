/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10021d50 */
#define XI_TYPED
#include "YmCameraManager_GetDirection_10021d50.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "camera_manager_get_distance_100152c0.h"

uintptr_t YmCameraManager_GetDirection(struct o_10021d50_0 *self, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    double d6;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    *out_ecx = (uintptr_t)(&self->p_f8);
    VCalibrate2_fn_10026eb0((struct o_1000d950_0 *)(&self->p_f8), (struct o_1000d950_0 *)(&self->p_44), &pnx_callee_eax, out_edx);
    t1 = (*out_ecx);
    *out_edx = (uintptr_t)(&self->p_50);
    VCalibrate2_fn_10026eb0((struct o_1000d950_0 *)(&self->p_104), (struct o_1000d950_0 *)(&self->p_50), &pnx_callee_eax, out_edx);
    t2 = (uint32_t)(*out_edx);
    t3 = self->f_5c;
    self->f_110 = t3;
    *out_edx = t2;
    t4 = camera_manager_get_distance(pnx_st, pnx_top, pnx_fcw);
    t5 = (uint32_t)(*out_edx);
    d6 = xi_fpop(pnx_st, pnx_top);
    self->f_114 = (float)((float)d6);
    *out_edx = t5;
    return t4;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCameraManager_GetDirection(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)YmCameraManager_GetDirection((struct o_10021d50_0 *)(uintptr_t)(a0), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
