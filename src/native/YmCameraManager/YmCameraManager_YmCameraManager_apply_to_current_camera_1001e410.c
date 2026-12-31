/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001e410 */
#define XI_TYPED
#include "YmCameraManager_YmCameraManager_apply_to_current_camera_1001e410.h"
#include "Camera_SetPosition_1001e760.h"

/* not converted yet: camera_manager_get_current_camera */
#ifdef XI_JUDGE32
#include "camera_manager_get_current_camera_10015250.h"
#define camera_manager_get_current_camera(a0) (camera_manager_get_current_camera)((uint32_t *)(uintptr_t)(a0))
#else
extern void camera_manager_get_current_camera(uintptr_t *);
#endif
/* not converted yet: Camera_SetTargetIfMoved */
#ifdef XI_JUDGE32
#include "Camera_SetTargetIfMoved_1001e780.h"
#ifdef XI_STACK
#define Camera_SetTargetIfMoved(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(Camera_SetTargetIfMoved)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
#define Camera_SetTargetIfMoved(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(Camera_SetTargetIfMoved)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#endif
#else
extern uintptr_t Camera_SetTargetIfMoved(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define Camera_SetTargetIfMoved(sp, ...) (Camera_SetTargetIfMoved)(__VA_ARGS__)
#endif
uintptr_t YmCameraManager_YmCameraManager_apply_to_current_camera(uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_14;
    uint32_t l_10;
    uint32_t l_c;
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_ecx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t edx;
    struct o_1001e410_v3 *esi;
    struct o_1001e410_v3 *t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    l_10 = in_esi;
    *out_edx = in_edx;
    t1 = (camera_manager_get_current_camera(out_eax), ((struct o_1001e410_v3 *)(*out_eax)));
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        eax = (uintptr_t)t1;
        edx = t2;
    }
    else
    {
        esi = t1;
        l_c = arg1;
        l_8 = arg2;
        l_14 = (uintptr_t)(&l_c);
        l_4 = arg3;
        (Camera_SetPosition((uintptr_t)esi, (uintptr_t)(&l_c), out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
        l_c = arg4;
        l_8 = arg5;
        l_14 = (uintptr_t)(&l_c);
        l_4 = arg6;
        *out_eax = arg6;
        *out_edx = arg5;
        t3 = Camera_SetTargetIfMoved(-24, (uintptr_t)esi, (uintptr_t)(&l_c), 0u, (uintptr_t)esi, 0u, pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ecx, out_edx);
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
    *out_edx = edx;
    return eax;
}

#undef camera_manager_get_current_camera
#undef Camera_SetTargetIfMoved
#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCameraManager_YmCameraManager_apply_to_current_camera(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a8) YmCameraManager_YmCameraManager_apply_to_current_camera((a0), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
