/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006b270 */
#define XI_TYPED
#include "MainFlow_update_camera_and_view_transform_step_Update_1006b270.h"
#include "CameraCache_CacheViewProjection_100441c0.h"
#include "Camera_SetupMatrices_1006a180.h"
#include "DynVB_ToggleDynVBs_10044540.h"
#include "MoDX_Update_10069f90.h"

void MainFlow_update_camera_and_view_transform_step_Update(uintptr_t in_eax, uintptr_t in_ecx, uintptr_t in_edx)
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
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    if (g_1047bfa8 != 0)
    {
        ecx = g_1047bfa8;
        if (g_1047bbb4 != 0)
        {
            eax = (uintptr_t)g_1047bbb4;
            reg_eax = eax;
            t1 = (XI_AT(-64) MoDX_Update((struct o_10069f90_0 *)ecx, pnx_callee_st, &pnx_callee_top, 0x27fu, &reg_ecx, &reg_edx));
            t2 = reg_ecx;
            t3 = reg_edx;
            eax = t1;
            ecx = t2;
            edx = t3;
            t4 = DynVB_ToggleDynVBs(eax, edx, &reg_edx);
            t5 = reg_edx;
            eax = t4;
            edx = t5;
            reg_eax = eax;
            reg_edx = edx;
            t6 = CameraCache_CacheViewProjection((struct o_100441c0_0 *)g_1047bbb4, reg_ebx, reg_esi, &reg_edx);
            t7 = reg_edx;
            eax = t6;
            edx = t7;
            ((XI_AT(-64) Camera_SetupMatrices((struct o_1006a180_0 *)g_1047bfa8, 0u, reg_edi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, &reg_edx)), pnx_callee_eax);
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MainFlow_update_camera_and_view_transform_step_Update(a0, a1, a2) MainFlow_update_camera_and_view_transform_step_Update((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))
