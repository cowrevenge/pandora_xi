/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006b270 */
#define XI_TYPED
#include "MainFlow_update_camera_and_view_transform_step_Update_1006b270.h"
#include "DynVB_ToggleDynVBs_10044540.h"

/* not converted yet: CameraCache_CacheViewProjection */
#ifdef XI_JUDGE32
#include "CameraCache_CacheViewProjection_100441c0.h"
#define CameraCache_CacheViewProjection(a0, a1, a2, a3) (CameraCache_CacheViewProjection)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void CameraCache_CacheViewProjection(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void MainFlow_update_camera_and_view_transform_step_Update(uintptr_t in_eax, struct o_1006b270_1 *in_ecx, uint32_t in_edx)
{
    uintptr_t pnx_callee_edx = 0u;
    if ((g_1047bfa8 != 0) && (g_1047bbb4 != 0))
    {
        XI_CALL((uintptr_t)c_10069f90, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
        DynVB_ToggleDynVBs(0u, 0u, &pnx_callee_edx);
        (CameraCache_CacheViewProjection((uintptr_t)in_ecx, 0u, 0u, 0u), 0u);
        XI_CALL((uintptr_t)c_1006a180, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u);
    }
    return;
}

#undef CameraCache_CacheViewProjection

/* the judge's shim includes this file and calls it with 32-bit words */
#define MainFlow_update_camera_and_view_transform_step_Update(a0, a1, a2) MainFlow_update_camera_and_view_transform_step_Update((uintptr_t)(uintptr_t)(a0), (struct o_1006b270_1 *)(uintptr_t)(a1), (a2))
