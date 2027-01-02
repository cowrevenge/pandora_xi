/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101590c0 */
#define XI_TYPED
#include "CTkInputCtrl_TargetON_101590c0.h"
#include "CTkInputCtrl_fn_101598b0_101598b0.h"
#include "CTkInputCtrl_set_target_mode_10150a60.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "CTkTarget_SetName_10150a30.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "XiActorHandle_SetActor_100814f0.h"
#include "menu_fep_fn_1011ba40_1011ba40.h"

uintptr_t CTkInputCtrl_TargetON(struct o_10071200_0 *self, uintptr_t arg1, uintptr_t in_ebx, uintptr_t in_edx, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (uint32_t)(CTkInputCtrl_fn_101598b0((struct o_100030c0_v5 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (XI_AT(-16) XiActorHandle_GetActor((struct o_10081550_0 *)(&g_1047d600), (*out_edx), reg_esi, &pnx_callee_eax, out_edx));
    t4 = (*out_edx);
    if (((struct o_100b0a00_v133 *)g_10578478)->f_65 != 0u)
    {
        eax = ((uint32_t)t3 & 0xffffff00u) | ((struct o_100b0a00_v133 *)g_10578478)->f_65;
        edx = t4;
        edi = t3;
    }
    else
    {
        eax = ((uint32_t)t3 & 0xffffff00u) | ((struct o_100b0a00_v133 *)g_10578478)->f_65;
        ecx = g_10578478;
        edx = t4;
        esi = t1;
        edi = t3;
        if (arg1 == 0)
        {
            *out_edx = edx;
            CTkTarget_SetName((struct o_10150a30_0 *)ecx, 0u, &reg_ecx, out_edx);
            t14 = (*out_edx);
            *out_edx = t14;
            t15 = (uint32_t)(XI_AT(-16) menu_fep_fn_1011ba40((struct o_1011ba40_0 *)g_10578478, (*out_edx), reg_esi, out_edx, &pnx_callee_esi));
            t16 = (*out_edx);
            if (((uint8_t)t15) != 1u)
            {
                eax = t15;
                edx = t16;
            }
            else
            {
                eax = t15;
                edx = t16;
                *out_eax = (uint32_t)eax;
                *out_edx = edx;
                t17 = (XI_AT(-20) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1035bad8), reg_esi, out_edx));
                t18 = (*out_edx);
                eax = t17;
                edx = t18;
            }
        }
        else
        {
            if (esi == 0u)
            {
                *out_eax = ((struct o_101590c0_1 *)arg1)->f_0;
                *out_edx = edx;
                t6 = ((struct o_101590c0_1 *)arg1)->f_0;
                t7 = XI_CALL_AT(-12, (uintptr_t)((struct o_101590c0_v41 *)t6)->a_0[1].f_54_4, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 0u);
                t8 = (*out_edx);
                *out_edx = t8;
                CTkTarget_SetName((struct o_10150a30_0 *)g_10578478, t7, &reg_ecx, out_edx);
                t9 = (*out_edx);
                edx = t9;
            }
            else
            {
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    (CTkInputCtrl_set_target_mode((struct o_10150a60_0 *)ecx, esi, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
                }
                t5 = (*out_edx);
                edx = t5;
            }
            *out_edx = edx;
            t10 = (uint32_t)(XI_AT(-16) menu_fep_fn_1011ba40((struct o_1011ba40_0 *)g_10578478, (*out_edx), reg_esi, out_edx, &pnx_callee_esi));
            t11 = (*out_edx);
            if (((uint8_t)t10) != 0u)
            {
                eax = t10;
                edx = t11;
            }
            else
            {
                edx = t11;
                *out_ebx = arg1;
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t12 = (XI_AT(-28) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, (*out_ebx), reg_edi, reg_esi, in_zf, (*out_ebx), (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_1035bad8), 1u, 1u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t13 = (*out_edx);
                eax = t12;
                edx = t13;
            }
        }
    }
    if (edi != 0)
    {
        *out_eax = eax;
        t19 = XiActorHandle_SetActor((struct o_100814f0_0 *)(&g_10487f58), (struct o_100814f0_1 *)arg1, (*out_edx), out_edx);
        eax = t19;
    }
    *out_ebx = in_ebx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_TargetON(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) CTkInputCtrl_TargetON((struct o_10071200_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
