/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022c7a0 */
#define XI_TYPED
#include "KaMenuMagicSel_SelectTarget_1022c7a0.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkInputCtrl_SetTargetActionCallBack_10159440.h"
#include "CTkInputCtrl_SetTargetCancelCallBack_101594e0.h"
#include "CTkMenuMng_CTkMenuMng_CloseDrawMenu_1015e6e0.h"
#include "CTkMsgWinData_CTkMsgWinData_AddErrMsg_10129d90.h"
#include "CheckUse_i_1022cf30.h"
#include "KaMenuMagicSel_SelectTarget_inner_step_101022e0.h"
#include "MenuPanels_GetRowFirstCell_1022bf00.h"
#include "MenuPanels_SetTargetValuesFromList7A70_1022b850.h"
#include "StringPageDestroyAll_10152f20.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "XiAtelMess_fn_1022bda0_1022bda0.h"
#include "menu_miss00_fn_1022c730_1022c730.h"
#include "menu_miss00_fn_1022c770_1022c770.h"

uint32_t KaMenuMagicSel_SelectTarget(uint32_t pnx_entry, struct o_1022c7a0_1 *self, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_edi, struct o_1022c7a0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uint32_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uint32_t t44;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1022c7bc;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1022c7d4;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1022c7e1;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1022c7e6;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1022c820;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1022c832;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1022c86b;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1022c881;
        default:
            break;
    }
    t1 = self->f_30;
    *out_eax = t1;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t2 = (menu_miss00_fn_1022c730((struct o_1022c690_0 *)self, t1, &pnx_callee_eax), pnx_callee_eax);
    }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    *out_edx = t4;
    {
        pnx_callee_eax = (*out_eax);
        t5 = (XI_AT(-16) CheckUse_i(0u, reg_ebx, (*out_edi), (*out_edx), (*out_esi), reg_ebx, (*out_edi), (*out_esi), t2, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t6 = (*out_edx);
    if (t5 == 0)
    {
        eax = t5;
        edx = t6;
        edi = t2;
        goto L_1022c7d4;
    }
    eax = t5;
    edx = t6;
E_1022c7bc:;
    t7 = g_10386900[(int32_t)((uint32_t)eax)];
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t8 = (uint32_t)(XI_AT(-16) CTkMsgWinData_CTkMsgWinData_AddErrMsg(0u, (uintptr_t)g_10578158, t7, in_af, in_cf, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    *out_esi = in_esi;
    *out_edi = in_edi;
    return t8 & 0xffffff00u;
L_1022c7d4:;
E_1022c7d4:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t9 = (menu_miss00_fn_1022c770((struct o_1022c770_0 *)self, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (t9 != 0)
    {
        eax = t9;
        ecx = t10;
        edx = t11;
        goto L_1022c7e6;
    }
    eax = t9;
E_1022c7e1:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uint32_t)eax & 0xffffff00u;
L_1022c7e6:;
E_1022c7e6:;
    g_10667a84 = edi;
    t12 = ((uint32_t)edx & 0xffffff00u) | ((struct o_1022c7a0_v117 *)eax)->f_44;
    t13 = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1022c7a0_v117 *)eax)->f_2;
    t14 = (t12 & 0xffff0000u) | ((struct o_1022c7a0_v117 *)eax)->f_6;
    *out_eax = (uintptr_t)((struct o_1022c7a0_v117 *)eax);
    *out_edx = t14;
    t15 = KaMenuMagicSel_SelectTarget_inner_step((uint16_t *)(&g_10485a30), t14, t13, t12);
    t16 = (*out_edx);
    *out_eax = (uint16_t)t15;
    *out_edx = t16;
    t17 = (XI_AT(-20) CTkInputCtrl_SetTargetActionCallBack((struct o_10159440_0 *)g_1057876c, (uintptr_t)c_1022d140, (uint16_t)t15, (*out_edx), &pnx_callee_eax, out_edx));
    t18 = (*out_edx);
    if (((uint8_t)t17) != 0u)
    {
        eax = t17;
        edx = t18;
        goto L_1022c832;
    }
    eax = t17;
    edx = t18;
E_1022c820:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t19 = (uint32_t)(XI_AT(-16) CTkMsgWinData_CTkMsgWinData_AddErrMsg(0u, (uintptr_t)g_10578158, 0x16u, in_af, in_cf, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    *out_esi = in_esi;
    *out_edi = in_edi;
    return t19 & 0xffffff00u;
L_1022c832:;
E_1022c832:;
    *out_eax = eax;
    *out_edx = edx;
    t20 = g_1057876c;
    {
        pnx_callee_eax = (*out_eax);
        t21 = (CTkInputCtrl_SetTargetCancelCallBack((struct o_101594e0_0 *)t20, (uintptr_t)c_1022d1c0, &pnx_callee_eax), pnx_callee_eax);
    }
    t22 = (*out_ecx);
    t23 = (*out_edx);
    *out_edx = t23;
    ((XI_AT(-16) MenuPanels_SetTargetValuesFromList7A70(t22, t21, reg_ebx, (*out_edi), (*out_edx), (*out_esi), edi, (uint32_t)edi >> 8, (uint32_t)edi >> 16, (uint32_t)edi >> 24, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t24 = (*out_edx);
    t25 = self->f_8;
    *out_eax = t25;
    *out_edx = t24;
    t26 = (XI_AT(-32) CTkMenuMng_CTkMenuMng_CloseDrawMenu((struct o_1015e6e0_0 *)(&g_10621838), 1u, 0u, (struct o_1015e6e0_3 *)t25, 1u, 0u, (*out_eax), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t27 = (*out_edx);
    if (self->f_c0 != 0)
    {
        eax = t26;
        edx = t27;
        esi = self->f_c0;
    E_1022c86b:;
        t28 = ((struct o_100030c0_v5 *)esi)->f_8;
        (XI_AT(-32) CTkMenuMng_CTkMenuMng_CloseDrawMenu((struct o_1015e6e0_0 *)(&g_10621838), 1u, 0u, (struct o_1015e6e0_3 *)t28, 1u, 0u, (*out_eax), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    }
E_1022c881:;
    t29 = ((struct o_1012ccd0_v68 *)g_10578474)->f_8;
    *out_eax = t29;
    *out_edx = g_10578474;
    t30 = g_10578474;
    t31 = (XI_AT(-32) CTkMenuMng_CTkMenuMng_CloseDrawMenu((struct o_1015e6e0_0 *)(&g_10621838), 0u, 0u, (struct o_1015e6e0_3 *)t29, 1u, 1u, (*out_eax), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t32 = (*out_ecx);
    t33 = (*out_edx);
    *out_edx = t33;
    t34 = StringPageDestroyAll((void *)(*out_ecx), 0x4fu, (*out_edx), 0xeu, 0x4fu, &pnx_callee_eax, out_ecx, out_edx);
    t35 = (*out_edx);
    *out_edx = t35;
    t36 = g_105781f8;
    {
        *out_ecx = t36;
        t37 = (uint32_t)(XI_AT(-20) CTkHelp_SetHelpString((*out_eax), t34, 2u, out_ecx, out_edx));
    }
    t38 = (*out_ecx);
    t39 = (*out_edx);
    {
        l_10.f_0 = edi;
        l_c.f_0 = 2u;
        pnx_callee_eax = t37;
        *out_ecx = t38;
        *out_edx = t39;
        t40 = ((XI_AT(-20) XiAtelMess_fn_1022bda0(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t41 = (*out_edx);
    *out_edx = t41;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = t40;
        t42 = (MenuPanels_GetRowFirstCell(edi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t43 = (*out_edx);
    t44 = (uint32_t)(XI_AT(-20) TargetMenu_SetText((struct o_10150cd0_0 *)g_1057847c, t42, 2u, (*out_eax), (*out_edx), (*out_esi), out_edx));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (t44 & 0xffffff00u) | 1u;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuMagicSel_SelectTarget(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (XI_SP(a16) KaMenuMagicSel_SelectTarget(((a0) == 0x1022c7bcu ? 1u : (a0) == 0x1022c7d4u ? 2u : (a0) == 0x1022c7e1u ? 3u : (a0) == 0x1022c7e6u ? 4u : (a0) == 0x1022c820u ? 5u : (a0) == 0x1022c832u ? 6u : (a0) == 0x1022c86bu ? 7u : (a0) == 0x1022c881u ? 8u : 0u), (struct o_1022c7a0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (uintptr_t)(uintptr_t)(a14), (struct o_1022c7a0_1 *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21)))
