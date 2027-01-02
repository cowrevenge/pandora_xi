/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101423a0 */
#define XI_TYPED
#include "menu_mp_mnnm_OnDrawCalc_101423a0.h"
#include "CTkMenuCtrlData_SetButtonStatus_wrapper_b_10142360.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "YmScheduler_IsLoadedSchedulerMoving_10062ed0.h"

uintptr_t menu_mp_mnnm_OnDrawCalc(struct x_menu_lnowin *self, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    struct x_XiDateTime *ecx;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    struct x_XiDateTime *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (g_105782ab == 0u)
    {
        eax = (in_eax & 0xffffff00u) | g_105782ab;
        goto L_101423e6;
    }
    *out_edx = in_edx;
    t1 = (XI_AT(-8) XiActorHandle_GetActor((struct o_10081550_0 *)(&g_1047d600), edx, 0u, &pnx_callee_eax, out_edx));
    t2 = ((struct x_XiDateTime *)(*out_ecx));
    t3 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        edx = t3;
        goto L_101423d2;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    *out_edx = edx;
    t4 = (XI_AT(-24) YmScheduler_IsLoadedSchedulerMoving(ecx, eax, 0x72617473u, (struct o_10057010_2 *)eax, eax, 0u, 0u, edx, 0u, 0x113bdu, &pnx_callee_eax, out_edx));
    t5 = (*out_edx);
    if (((uint8_t)t4) != 0u)
    {
        eax = t4;
        edx = t5;
        goto L_101423d9;
    }
    eax = t4;
    edx = t5;
L_101423d2:;
    g_105782ab = (uint8_t)0u;
L_101423d9:;
    *out_edx = edx;
    t6 = ((XI_AT(-12) CTkMenuCtrlData_SetButtonStatus_wrapper_b((struct o_1012e6d0_v172 *)self, 0u, eax, (*out_edx), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t7 = (*out_edx);
    *out_edx = t7;
    return t6;
L_101423e6:;
    *out_edx = in_edx;
    t8 = ((XI_AT(-12) CTkMenuCtrlData_SetButtonStatus_wrapper_b((struct o_1012e6d0_v172 *)self, 1u, eax, (*out_edx), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t9 = (*out_edx);
    *out_edx = t9;
    return t8;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_mp_mnnm_OnDrawCalc(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) menu_mp_mnnm_OnDrawCalc((struct x_menu_lnowin *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
