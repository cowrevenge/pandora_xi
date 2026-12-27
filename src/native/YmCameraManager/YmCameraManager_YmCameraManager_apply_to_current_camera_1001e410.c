/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001e410 */
#define XI_TYPED
#include "YmCameraManager_YmCameraManager_apply_to_current_camera_1001e410.h"
#include "Camera_SetPosition_1001e760.h"
#include "camera_manager_get_current_camera_10015250.h"

/* not converted yet: Camera_SetTargetIfMoved */
#ifdef XI_JUDGE32
#include "Camera_SetTargetIfMoved_1001e780.h"
#define Camera_SetTargetIfMoved(a0, a1, a2, a3, a4, a6, a7, a8, a9, a10, a11) (Camera_SetTargetIfMoved)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#else
extern void Camera_SetTargetIfMoved(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void YmCameraManager_YmCameraManager_apply_to_current_camera(uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t l_14;
    uint32_t l_10;
    uint32_t l_c;
    uint32_t l_8;
    uint32_t l_4;
    uintptr_t pnx_callee_ecx = 0u;
    double pnx_callee_st = 0.0;
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t edx;
    void *esi;
    void *t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    l_10 = in_esi;
    *out_edx = in_edx;
    t1 = (camera_manager_get_current_camera(out_eax), ((void *)(*out_eax)));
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
        (Camera_SetPosition((uintptr_t)esi, (uintptr_t)(&l_c), out_eax, &pnx_callee_ecx, out_edx), (uint32_t)(*out_eax));
        l_c = arg4;
        l_8 = arg5;
        l_14 = (uintptr_t)(&l_c);
        l_4 = arg6;
        *out_eax = arg6;
        *out_edx = arg5;
        t3 = (Camera_SetTargetIfMoved((uintptr_t)esi, (uintptr_t)(&l_c), 0u, (uintptr_t)esi, 0u, &pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCameraManager_YmCameraManager_apply_to_current_camera(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) YmCameraManager_YmCameraManager_apply_to_current_camera((a0), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))
