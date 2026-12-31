/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001e4d0 */
#define XI_TYPED
#include "YmCameraManager_fn_1001e4d0_1001e4d0.h"

/* not converted yet: camera_manager_get_current_camera */
#ifdef XI_JUDGE32
#include "camera_manager_get_current_camera_10015250.h"
#define camera_manager_get_current_camera(a0) (camera_manager_get_current_camera)((uint32_t *)(uintptr_t)(a0))
#else
extern void camera_manager_get_current_camera(uintptr_t *);
#endif
uintptr_t YmCameraManager_fn_1001e4d0(void *self, uintptr_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    struct o_1001e4d0_v2 *t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_1001e4d0_v6 *t4;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (camera_manager_get_current_camera(&pnx_callee_eax), ((struct o_1001e4d0_v2 *)pnx_callee_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    t4 = (camera_manager_get_current_camera(&pnx_callee_eax), ((struct o_1001e4d0_v6 *)pnx_callee_eax));
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, atan2(-((double)t4->f_2c), (double)t1->f_24)));
    return (uintptr_t)t4;
    return 0u;
}

#undef camera_manager_get_current_camera

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCameraManager_fn_1001e4d0(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)YmCameraManager_fn_1001e4d0((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
