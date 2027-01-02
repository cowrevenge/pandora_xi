/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10225c10 */
#define XI_TYPED
#include "KaMenuAbilitySelSubA_OnKeyDown_step_GetTargetActor_10225c10.h"
#include "CKaTarget_GetTargetActor_101598a0.h"
#include "CTkInputCtrl_SetTargetActionCallBack_10159440.h"
#include "CTkInputCtrl_SetTarget_P10CTkXiActorc_10157b40.h"

void KaMenuAbilitySelSubA_OnKeyDown_step_GetTargetActor(uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    struct o_10157b40_1 *t1;
    uintptr_t t2;
    uintptr_t t3;
    if (g_1057876c != 0)
    {
        ecx = g_1057876c;
        *out_edx = in_edx;
        t1 = ((struct o_10157b40_1 *)CKaTarget_GetTargetActor((struct o_1013fe70_v145 *)ecx, (*out_edx), out_edx));
        t2 = (*out_edx);
        ecx = g_1057876c;
        edx = t2;
        esi = (uintptr_t)t1;
    }
    else
    {
        ecx = g_1057876c;
        edx = in_edx;
        esi = 0u;
    }
    *out_edx = edx;
    (XI_AT(-16) CTkInputCtrl_SetTargetActionCallBack((struct o_10159440_0 *)ecx, (uintptr_t)c_10225c50, 0x7fu, (*out_edx), &pnx_callee_eax, out_edx));
    t3 = (*out_edx);
    if (((struct o_1007a600_v12 *)esi) != 0)
    {
        edx = t3;
        (XI_AT(-20) CTkInputCtrl_SetTarget_P10CTkXiActorc((struct o_10157b40_0 *)g_1057876c, (uintptr_t)((struct o_1007a600_v12 *)esi), 0u, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuAbilitySelSubA_OnKeyDown_step_GetTargetActor(a0, a1, a2, a3) (XI_SP(a2) KaMenuAbilitySelSubA_OnKeyDown_step_GetTargetActor((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
