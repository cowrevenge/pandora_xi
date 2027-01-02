/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10143cd0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "menu_mp_OnKeyDown_10143cd0.h"
#include "CTkItemInfo_fn_1013bf40_1013bf40.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkMenuWind_menu_level_10142210.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "SetMusicTrackVolume_B_10037bf0.h"
#include "SynthFavoriteToggleMenuSubC_on_key_shared_step_10141cc0.h"
#include "YkWndListItem_do_GetItemDataMenber_10141ed0.h"
#include "YmSePlayBeep_10037c50.h"
#include "YmSePlayWindowSelect_10037e90.h"
#include "menu_mp_OnKeyDown_step_SetCurPos_10143bf0.h"
#include "menu_mp_fn_10141c20_10141c20.h"
#include "menu_mp_fn_10143930_10143930.h"
#include "menu_mp_fn_10143cb0_10143cb0.h"
#include "menu_mp_invnt_close_101425a0.h"
#include "zone_is_monstrosity_lobby_10141b80.h"

uintptr_t menu_mp_OnKeyDown(struct o_10143cd0_0 *self, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d17;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t18;
    uintptr_t t19;
    struct o_10142410_v76 *t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uint32_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uint32_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    if (((uint32_t)((int16_t)((uint32_t)arg_0x4))) == 5u)
    {
        eax = ((uint32_t)((int16_t)((uint32_t)arg_0x4))) - 5u;
        goto L_10143d81;
    }
    eax = ((uint32_t)((int16_t)((uint32_t)arg_0x4))) - 5u;
    if (((uint32_t)eax) == 1u)
    {
        eax = ((uint32_t)eax) - 1u;
        goto L_10143d13;
    }
    eax = ((uint32_t)eax) - 1u;
    if (((uint32_t)eax) != 2u)
    {
        eax = ((uint32_t)eax) - 2u;
        edx = in_edx;
        goto L_10143e5b;
    }
    eax = ((uint32_t)eax) - 2u;
    *out_edx = in_edx;
    ((XI_AT(-12) YmSePlayWindowSelect((void **)self, edx, 0u, pnx_st, pnx_top, 0u, out_ecx, out_edx)), 0u);
    t1 = (*out_edx);
    t2 = g_10578280;
    arg_0x8 = 0u;
    t3 = t2->f_8;
    arg_0x4 = t3;
    *out_edx = t1;
    return CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), arg_0x4, arg_0x8, t1, out_edx);
L_10143d13:;
    g_105782ac.f_0_2 = (uint16_t)0u;
    g_1037148c.f_0_2 = (uint16_t)0xffffu;
    *((uint16_t *)((unsigned char *)&g_105782ac.f_0_4 + 2)) = (uint16_t)0u;
    *out_eax = eax;
    t4 = ((XI_AT(-16) CTkMenuWind_menu_level(0u, 0u, 0u, 0u, out_eax, out_ecx, out_edx)), (*out_eax));
    t5 = ((struct o_100b9d90_v220 *)g_10578204)->f_8;
    *out_edx = t5;
    t6 = g_10578204;
    t7 = (XI_AT(-24) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t5, 1u, t4, (*out_edx), out_eax, out_edx));
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = (CTkItemInfo_fn_1013bf40((struct o_1013bf40_0 *)t6, out_eax, out_ecx, out_edx), (uint32_t)(*out_eax));
    t10 = (*out_edx);
    *out_edx = t10;
    t11 = (XI_AT(-16) menu_mp_invnt_close(eax, out_edx));
    t12 = (*out_edx);
    *out_edx = t12;
    t13 = (uint32_t)((uint32_t)(menu_mp_fn_10143cb0((struct o_10143cb0_0 *)self, 0u), 0u));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    *out_edx = t15;
    ((XI_AT(-16) SetMusicTrackVolume_B((void **)t14, edx, 0u, pnx_st, pnx_top, 0u, out_ecx, out_edx)), 0u);
    t16 = (*out_edx);
    d17 = xi_fpop(pnx_st, pnx_top);
    t18 = g_1057827c->a_0[0].f_8_4;
    *out_eax = (uintptr_t)g_1057827c;
    t19 = (uintptr_t)g_1057827c;
    t20 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t18, 0u, t16, out_edx);
    t21 = (*out_edx);
    *out_edx = t21;
    xi_fpush(pnx_st, pnx_top, d17);
    return t20;
L_10143d81:;
    *out_eax = (uint32_t)eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t22 = zone_is_monstrosity_lobby();
    t23 = (*out_ecx);
    t24 = (*out_edx);
    if (((uint8_t)t22) == 0u)
    {
        eax = t22;
        ecx = t23;
        edx = t24;
        goto L_10143e3d;
    }
    eax = t22;
    t25 = (((uint32_t)eax) & 0xffff0000u) | (*(struct o_100c3160_0 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_4c;
    t26 = (uintptr_t)(*(struct o_100c3160_0 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
    g_1037148c.f_0_2 = (uint16_t)((uint16_t)t25);
    *out_eax = t25;
    t27 = menu_mp_fn_10143930((struct o_10143930_0 *)self, t25);
    t28 = (*out_edx);
    g_1037148c.f_0_2 = (uint16_t)((uint8_t)t27);
    if (g_105782ac.f_0_2 == 0u)
    {
        eax = (t27 & 0xffff0000u) | ((uint8_t)t27);
        goto L_10143df3;
    }
    eax = (t27 & 0xffff0000u) | ((uint8_t)t27);
    edx = t28;
    t29 = (uint16_t)g_105782ac.f_0_4;
    *out_eax = eax;
    *out_ecx = t29;
    *out_edx = edx;
    t30 = (XI_AT(-20) SynthFavoriteToggleMenuSubC_on_key_shared_step(0u, eax, t29, in_df, eax, in_ebp, in_ebx, in_edi, edx, in_esi, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t31 = (*out_ecx);
    t32 = (*out_edx);
    if (((uint8_t)t30) != 0u)
    {
        eax = t30;
        edx = t32;
    }
    else
    {
        eax = t30;
        ecx = t31;
        edx = t32;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        t33 = (XI_AT(-12) YmSePlayBeep((void **)ecx, edx, 0u, pnx_st, pnx_top, 0u, out_ecx, out_edx));
        t34 = (*out_edx);
        eax = t33;
        edx = t34;
    }
    g_105782ac.f_0_2 = (uint16_t)0u;
    *((uint16_t *)((unsigned char *)&g_105782ac.f_0_4 + 2)) = (uint16_t)0u;
    g_1037148c.f_0_2 = (uint16_t)0xffffu;
    *out_edx = edx;
    return eax;
L_10143df3:;
    *out_ebx = 0u;
    *out_esi = (uintptr_t)self;
    *out_eax = (uint32_t)eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = (uint32_t)((int16_t)((uint32_t)eax));
    t35 = (XI_AT(-16) menu_mp_OnKeyDown_step_SetCurPos((uint32_t)((int16_t)((uint32_t)eax)), 0u, out_eax, out_edx));
    t36 = (*out_ecx);
    t37 = (*out_edx);
    if (((uint8_t)t35) == 0u)
    {
        eax = t35;
        ecx = t36;
        edx = t37;
        goto L_10143e56;
    }
    eax = t35;
    ecx = t36;
    edx = t37;
    t38 = ((uint32_t)eax & 0xffffff00u) | g_1037148c.f_0_1;
    *out_eax = t38;
    *out_ecx = ecx;
    *out_edx = edx;
    t39 = menu_mp_fn_10141c20(t38, eax, out_eax);
    t40 = (*out_ecx);
    t41 = (*out_edx);
    t42 = ((uint16_t)t39) + 0x7400u;
    *out_eax = t42;
    *out_ecx = t40;
    *out_edx = t41;
    t43 = (uint32_t)(XI_AT(-20) YkWndListItem_do_GetItemDataMenber(t42, eax, 0u, 0u, 0u, edx, out_edx));
    t44 = (*out_ecx);
    t45 = (*out_edx);
    *((uint16_t *)((unsigned char *)&g_105782ac.f_0_4 + 2)) = (uint16_t)((uint16_t)t43);
    if (((uint16_t)t43) != 0xffu)
    {
        eax = t43;
        ecx = t44;
        edx = t45;
    }
    else
    {
        eax = t43;
        ecx = t44;
        edx = t45;
        *((uint16_t *)((unsigned char *)&g_105782ac.f_0_4 + 2)) = (uint16_t)0u;
    }
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t46 = (XI_AT(-12) CTkMoneyCtrl_fn_10037b90((void **)ecx, edx, 0u, pnx_st, pnx_top, 0u, out_ecx, out_edx));
    t47 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = t47;
    return t46;
L_10143e3d:;
    g_1037148c.f_0_2 = (uint16_t)0xffffu;
    g_105782ac.f_0_2 = (uint16_t)0u;
    *((uint16_t *)((unsigned char *)&g_105782ac.f_0_4 + 2)) = (uint16_t)0u;
L_10143e56:;
    *out_eax = eax;
    *out_edx = edx;
    t48 = (XI_AT(-12) YmSePlayBeep((void **)ecx, edx, 0u, pnx_st, pnx_top, 0u, out_ecx, out_edx));
    t49 = (*out_edx);
    eax = t48;
    edx = t49;
L_10143e5b:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_mp_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a7) menu_mp_OnKeyDown((struct o_10143cd0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
