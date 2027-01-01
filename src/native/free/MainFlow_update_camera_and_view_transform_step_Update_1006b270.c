/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006b270 */
#define XI_TYPED
#include "MainFlow_update_camera_and_view_transform_step_Update_1006b270.h"
#include "DynVB_ToggleDynVBs_10044540.h"
#include "MoDX_Update_10069f90.h"

/* not converted yet: CameraCache_CacheViewProjection */
#ifdef XI_JUDGE32
#include "CameraCache_CacheViewProjection_100441c0.h"
#define CameraCache_CacheViewProjection(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(CameraCache_CacheViewProjection)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t CameraCache_CacheViewProjection(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: Camera_SetupMatrices */
#ifdef XI_JUDGE32
#include "Camera_SetupMatrices_1006a180.h"
#ifdef XI_STACK
#define Camera_SetupMatrices(sp, a0, a1, a2, a4, a5, a6, a7, a8, a9) (Camera_SetupMatrices)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#else
#define Camera_SetupMatrices(sp, a0, a1, a2, a4, a5, a6, a7, a8, a9) (Camera_SetupMatrices)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#endif
#else
extern void Camera_SetupMatrices(uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define Camera_SetupMatrices(sp, ...) (Camera_SetupMatrices)(__VA_ARGS__)
#endif
void MainFlow_update_camera_and_view_transform_step_Update(uintptr_t in_eax, uintptr_t in_ecx, uint32_t in_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = in_ecx;
    uint32_t reg_edi = 0u;
    uintptr_t reg_edx = in_edx;
    uint32_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if (g_1047bfa8 != 0)
    {
        ecx = g_1047bfa8;
        if (g_1047bbb4 != 0)
        {
            eax = (uintptr_t)g_1047bbb4;
            reg_eax = eax;
            t1 = (XI_AT(-64) MoDX_Update((struct o_10069f90_0 *)ecx, pnx_callee_st, &pnx_callee_top, 0x27fu, &reg_ecx, &reg_edx));
            t2 = reg_ecx;
            t3 = (uint32_t)reg_edx;
            eax = t1;
            ecx = t2;
            edx = t3;
            t4 = DynVB_ToggleDynVBs(eax, edx, &reg_edx);
            t5 = (uint32_t)reg_edx;
            eax = t4;
            edx = t5;
            reg_eax = eax;
            reg_edx = edx;
            t6 = ((uint32_t)CameraCache_CacheViewProjection((uintptr_t)g_1047bbb4, reg_ebx, reg_esi, &reg_edx));
            t7 = (uint32_t)reg_edx;
            eax = t6;
            edx = t7;
            (Camera_SetupMatrices(-64, g_1047bfa8, 0u, reg_edi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, &reg_edx), pnx_callee_eax);
        }
    }
    return;
}

#undef CameraCache_CacheViewProjection
#undef Camera_SetupMatrices

/* the judge's shim includes this file and calls it with 32-bit words */
#define MainFlow_update_camera_and_view_transform_step_Update(a0, a1, a2) MainFlow_update_camera_and_view_transform_step_Update((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2))
