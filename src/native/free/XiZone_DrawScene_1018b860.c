/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018b860 */
#define XI_TYPED
#include "XiZone_DrawScene_1018b860.h"
#include "Sky_DrawDomeViewCentered_1003db60.h"
#include "XiZone_SetCurrentSound_1018b8b0.h"
#include "ZoneMap_Update_101874a0.h"

void XiZone_DrawScene(struct o_1018b860_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if (g_1065cb04 == 0)
    {
        goto L_1018b8a4;
    }
    eax = g_1065cb04;
    {
        pnx_callee_eax = eax;
        *out_edx = in_edx;
        ((XI_AT(-8) ZoneMap_Update((struct o_101874a0_0 *)param_1, reg_esi, 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    }
    t1 = (*out_ecx);
    t2 = (*out_edx);
    ecx = t1;
    edx = t2;
    if (param_1->a_0[0].f_18 != 0)
    {
        eax = (uintptr_t)param_1->a_0[0].f_18;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            ((XI_AT(-8) Sky_DrawDomeViewCentered_1003db60(ecx, edx, reg_ebx, (uint32_t)reg_esi, reg_edi, reg_ebp, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_ebx, &pnx_callee_esi, &pnx_callee_edi, &pnx_callee_ebp)), (uint32_t)pnx_callee_eax);
        }
        t3 = (*out_edx);
        edx = t3;
    }
    if (param_1->f_1c0 == 0)
    {
        goto L_1018b8a4;
    }
    eax = (uintptr_t)param_1->f_1c0;
    if (((struct o_1018b860_v35 *)eax)->f_20 == 0)
    {
        goto L_1018b89a;
    }
    eax = (uintptr_t)((struct o_1018b860_v35 *)eax)->f_20;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        ((XI_AT(-12) XiZone_SetCurrentSound((*out_ecx), *((struct o_10023290_v27 **)eax), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    reg_esi = in_esi;
    return;
L_1018b89a:;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        ((XI_AT(-12) XiZone_SetCurrentSound((*out_ecx), 0, &pnx_callee_eax, out_edx)), (uint32_t)pnx_callee_eax);
    }
L_1018b8a4:;
    reg_esi = in_esi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiZone_DrawScene(a0, a1, a2, a3, a4) (XI_SP(a1) XiZone_DrawScene((struct o_1018b860_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
