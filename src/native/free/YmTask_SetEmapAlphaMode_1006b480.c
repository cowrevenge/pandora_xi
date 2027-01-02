/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006b480 */
#define XI_TYPED
#include "YmTask_SetEmapAlphaMode_1006b480.h"
#include "CameraCache_CacheViewProjection_100441c0.h"
#include "Camera_SetupMatrices_1006a180.h"
#include "YmTask_SetEmapAlphaMode_step_IsCursorActive_10069ee0.h"

void YmTask_SetEmapAlphaMode(uintptr_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = param_1;
    uint32_t reg_edi = 0u;
    uintptr_t reg_edx = in_edx;
    uint32_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    if (((struct o_1006b480_0 *)param_1)->f_34 == 0)
    {
        eax = ((struct o_1006b480_0 *)param_1)->f_34;
        goto L_1006b4b7;
    }
    eax = ((struct o_1006b480_0 *)param_1)->f_34;
    if (eax != 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_1006b4ba;
    }
    eax = (uint32_t)eax - 1u;
    *out_eax = (uint32_t)eax;
    reg_edx = in_edx;
    t1 = YmTask_SetEmapAlphaMode_step_IsCursorActive((struct o_10069ee0_0 *)g_1047bfa8, (uint32_t)reg_edx, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &reg_ecx, &reg_edx);
    t2 = reg_edx;
    eax = t1;
    edx = t2;
    *out_eax = (uint32_t)eax;
    reg_edx = edx;
    t3 = CameraCache_CacheViewProjection((struct o_100441c0_0 *)g_1047bbb4, reg_ebx, reg_esi, &reg_edx);
    t4 = reg_edx;
    eax = t3;
    edx = t4;
    *out_eax = (uint32_t)eax;
    reg_edx = edx;
    t5 = ((XI_AT(-64) Camera_SetupMatrices((struct o_1006a180_0 *)g_1047bfa8, 0u, reg_edi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, &reg_edx)), pnx_callee_eax);
    t6 = reg_edx;
    eax = t5;
    edx = t6;
    reg_edx = edx;
    {
        *out_eax = (uint32_t)eax & 0xffffff00u;
        return;
    }
L_1006b4b7:;
    t7 = ((struct o_1006b480_0 *)param_1)->f_34;
    ((struct o_1006b480_0 *)param_1)->f_34 = (uint32_t)((uint32_t)t7 + 1u);
L_1006b4ba:;
    {
        *out_eax = (uint32_t)eax & 0xffffff00u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmTask_SetEmapAlphaMode(a0, a1, a2, a3, a4) YmTask_SetEmapAlphaMode((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4))
