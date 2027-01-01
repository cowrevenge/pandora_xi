/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014b750 */
#define XI_TYPED
#include "menu_fp_info_OnCreate_1014b750.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_fn_10161670_10161670.h"
#include "CTkPersonaMain_menu_bluehelp_101ec220.h"
#include "JobPointCategoryMenuSubA_OnCreate_shared_step_1014b630.h"
#include "player_can_use_item_gate_10097d50.h"
#include "player_in_mog_house_or_nomad_101cc070.h"
#include "send_0x0C2_100e5110.h"

/* not converted yet: menu_fp_info_OnCreate_step_SetItem */
#ifdef XI_JUDGE32
#include "menu_fp_info_OnCreate_step_SetItem_1014b950.h"
#ifdef XI_STACK
#define menu_fp_info_OnCreate_step_SetItem(sp, a0, a1, a2, a3, a5, a6, a7, a8) (menu_fp_info_OnCreate_step_SetItem)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
#define menu_fp_info_OnCreate_step_SetItem(sp, a0, a1, a2, a3, a5, a6, a7, a8) (menu_fp_info_OnCreate_step_SetItem)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#endif
#else
extern void menu_fp_info_OnCreate_step_SetItem(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define menu_fp_info_OnCreate_step_SetItem(sp, ...) (menu_fp_info_OnCreate_step_SetItem)(__VA_ARGS__)
#endif
void menu_fp_info_OnCreate(struct o_1014b750_0 *param_1, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
        edx = in_edx;
    }
    else
    {
        eax = g_104dfd98;
        *out_eax = eax;
        *out_ecx = (uintptr_t)param_1;
        *out_edx = in_edx;
        t1 = JobPointCategoryMenuSubA_OnCreate_shared_step();
        t2 = (*out_ecx);
        t3 = (*out_edx);
        eax = t1;
        ecx = t2;
        edx = t3;
        if (((uint8_t)((uint32_t)eax)) == 0u)
        {
            *out_eax = (uint32_t)eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (uint32_t)(*out_eax);
                t4 = ((XI_AT(-8) send_0x0C2(&pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
            }
            t5 = (*out_edx);
            eax = t4;
            edx = t5;
        }
        *out_eax = (uint32_t)eax;
        t6 = (XI_AT(-24) CTkPersonaMain_menu_bluehelp((struct o_101ec220_0 *)g_106636a0, 0u, 0xfffffc19u, 0xfffffc19u, 0u, reg_ebx, reg_edi, edx, in_zf, out_edx));
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
        *out_eax = eax;
        *out_edx = edx;
        t8 = g_10578448;
        t9 = ((XI_AT(-8) CTkMenuMng_fn_10161670((struct o_10161670_0 *)t8, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        t10 = (*out_ecx);
        t11 = (*out_edx);
        eax = t9;
        ecx = t10;
        edx = t11;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t12 = player_in_mog_house_or_nomad(0u, (*out_edx), out_edx);
        t13 = (*out_ecx);
        t14 = (*out_edx);
        eax = t12;
        ecx = t13;
        edx = t14;
        if (((uint8_t)eax) == 0u)
        {
            goto L_1014b7ab;
        }
        *out_eax = eax;
        *out_edx = edx;
        t15 = player_can_use_item_gate();
        t16 = (*out_edx);
        eax = t15;
        edx = t16;
        if (((uint8_t)eax) != 0u)
        {
            goto L_1014b7ab;
        }
        param_1->f_57 = (uint8_t)1u;
    L_1014b7af:;
        param_1->f_56 = (uint8_t)0u;
        *out_eax = eax;
        t17 = (menu_fp_info_OnCreate_step_SetItem(-8, (uintptr_t)param_1, reg_edi, edx, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
        t18 = (*out_edx);
        eax = t17;
        edx = t18;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t19 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_10371a24), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t20 = (*out_edx);
        eax = t19;
        edx = t20;
    }
    reg_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
L_1014b7ab:;
    param_1->f_57 = (uint8_t)0u;
    goto L_1014b7af;
    return;
}

#undef menu_fp_info_OnCreate_step_SetItem

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_fp_info_OnCreate(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) menu_fp_info_OnCreate((struct o_1014b750_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
