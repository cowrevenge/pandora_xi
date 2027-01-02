/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10141070 */
#define XI_TYPED
#include "menu_mp_pmode_OnDrawCalc_step_GetActor_10141070.h"
#include "CTkInputCtrl_HaveTarget_10158470.h"
#include "CTkInputCtrl_fn_101598b0_101598b0.h"
#include "XiActorHandle_GetActor_10081550.h"

void menu_mp_pmode_OnDrawCalc_step_GetActor(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    struct o_10084370_v0 *esi;
    struct o_10084370_0 *t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    *out_edx = in_edx;
    t1 = ((struct o_10084370_0 *)(XI_AT(-8) XiActorHandle_GetActor((struct o_10081550_0 *)(&g_1047d600), (*out_edx), reg_esi, &pnx_callee_eax, out_edx)));
    t2 = (*out_edx);
    eax = (uintptr_t)t1;
    edx = t2;
    if (((struct o_10084370_0 *)eax) != 0)
    {
        goto L_10141084;
    }
    reg_esi = in_esi;
    {
        *out_eax = 0xffffffffu;
        return;
    }
L_10141084:;
    if (((struct o_10084370_0 *)eax)->f_70 != 0)
    {
        esi = ((struct o_10084370_0 *)eax)->f_70;
        goto L_10141090;
    }
    reg_esi = in_esi;
    {
        *out_eax = 0xffffffffu;
        return;
    }
L_10141090:;
    t3 = esi->f_170;
    if (t3 != 1u)
    {
        goto L_101410a0;
    }
    reg_esi = in_esi;
    {
        *out_eax = 3u;
        return;
    }
L_101410a0:;
    {
        pnx_callee_eax = (uintptr_t)((struct o_10084370_0 *)eax);
        *out_ecx = g_1057876c;
        *out_edx = edx;
        t4 = (CTkInputCtrl_HaveTarget(&pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    if (((uint8_t)((uint32_t)eax)) == 0u)
    {
        goto L_101410ca;
    }
    *out_eax = (uint32_t)eax;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t6 = (CTkInputCtrl_fn_101598b0((struct o_100030c0_v5 *)g_1057876c, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    eax = t6;
    if (eax == 0)
    {
        goto L_101410ca;
    }
    t7 = (eax != (uintptr_t)esi) + 1u;
    reg_esi = in_esi;
    {
        *out_eax = t7;
        return;
    }
L_101410ca:;
    reg_esi = in_esi;
    {
        *out_eax = 0u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_mp_pmode_OnDrawCalc_step_GetActor(a0, a1, a2, a3) (XI_SP(a0) menu_mp_pmode_OnDrawCalc_step_GetActor((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
