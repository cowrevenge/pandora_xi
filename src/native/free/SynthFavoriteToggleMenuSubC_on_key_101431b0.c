/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101431b0 */
#define XI_TYPED
#include "SynthFavoriteToggleMenuSubC_on_key_101431b0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "SetMusicTrackVolume_B_10037bf0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "SynthFavoriteToggleMenuSubC_on_key_shared_step_10141cc0.h"
#include "YmSePlayBeep_10037c50.h"
#include "YmSePlayWindowSelect_10037e90.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"
#include "menu_mp_fn_10143e90_10143e90.h"
#include "zone_is_monstrosity_lobby_10141b80.h"

uint32_t SynthFavoriteToggleMenuSubC_on_key(void *self, struct o_10142b80_2 *arg1, uint32_t arg2, uint32_t arg3, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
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
    uint32_t t24;
    struct o_10142830_v66 *t25;
    uintptr_t t26;
    uint32_t t27;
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
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((uint32_t)((int16_t)arg2)) == 5u)
    {
        goto L_10143238;
    }
    if (((uint32_t)((int16_t)arg2)) == 6u)
    {
        goto L_101431ff;
    }
    if ((((uint32_t)((int16_t)arg2)) - 6u) != 2u)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 8u;
        edx = in_edx;
        goto L_1014336b;
    }
    *out_edx = in_edx;
    (XI_AT(-8) YmSePlayWindowSelect((void **)self, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t1 = (*out_edx);
    t2 = g_10578294;
    g_1037148c.f_0_2 = (uint16_t)0xffffu;
    g_105782ac.f_0_2 = (uint16_t)0u;
    *((uint16_t *)((unsigned char *)&g_105782ac.f_0_4 + 2)) = (uint16_t)0u;
    t3 = ((struct o_10142410_v58 *)t2)->a_0[0].f_8_4;
    *out_eax = t2;
    t4 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t3, 0u, t1, out_edx);
    t5 = (*out_edx);
    *out_edx = t5;
    return ((uint32_t)t4 & 0xffffff00u) | 1u;
L_101431ff:;
    (XI_AT(-8) SetMusicTrackVolume_B((void **)self, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t6 = g_10578294;
    g_1037148c.f_0_2 = (uint16_t)0xffffu;
    g_105782ac.f_0_2 = (uint16_t)0u;
    *((uint16_t *)((unsigned char *)&g_105782ac.f_0_4 + 2)) = (uint16_t)0u;
    t7 = ((struct o_10142410_v58 *)t6)->a_0[0].f_8_4;
    *out_eax = t7;
    t8 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t7, 0u, t6, out_edx);
    t9 = (*out_edx);
    *out_edx = t9;
    return ((uint32_t)t8 & 0xffffff00u) | 1u;
L_10143238:;
    if (((uint16_t)arg3) != 0u)
    {
        goto L_10143261;
    }
    *out_edx = in_edx;
    (XI_AT(-8) CTkMoneyCtrl_fn_10037b90((void **)self, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t10 = (*out_edx);
    *out_edx = t10;
    {
        pnx_callee_eax = (*out_eax);
        t11 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), in_cf, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_10371554), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t12 = (*out_edx);
    *out_edx = t12;
    return ((uint32_t)t11 & 0xffffff00u) | 1u;
L_10143261:;
    if (((uint16_t)arg3) != 1u)
    {
        goto L_10143284;
    }
    *out_edx = in_edx;
    (XI_AT(-8) CTkMoneyCtrl_fn_10037b90((void **)self, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t13 = (*out_edx);
    *out_edx = t13;
    {
        pnx_callee_eax = (*out_eax);
        t14 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), in_cf, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_10371568), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t15 = (*out_edx);
    *out_edx = t15;
    return ((uint32_t)t14 & 0xffffff00u) | 1u;
L_10143284:;
    if (((uint16_t)arg3) != 2u)
    {
        goto L_101432bb;
    }
    *out_eax = ((((uint32_t)((int16_t)arg2)) - 5u) & 0xffff0000u) | ((uint16_t)arg3);
    *out_edx = in_edx;
    t16 = StringPageDestroyAll(((void *)(*out_ecx)), 0x101u, (*out_edx), 9u, 0x101u, &pnx_callee_eax, out_ecx, out_edx);
    t17 = (*out_edx);
    *out_edx = t17;
    t18 = g_10664520;
    t19 = (uint32_t)(XI_AT(-36) menu_holdtime_fn_10210e30((struct o_10210e30_0 *)t18, 0u, 0u, 1u, 0u, (uintptr_t)c_10143380, 0u, t16, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, &pnx_callee_ebx, out_edx));
    t20 = (*out_ecx);
    t21 = (*out_edx);
    *out_edx = t21;
    t22 = (XI_AT(-8) CTkMoneyCtrl_fn_10037b90((void **)t20, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t23 = (*out_edx);
    *out_edx = t23;
    return ((uint32_t)t22 & 0xffffff00u) | 1u;
L_101432bb:;
    if (arg1->f_38 == 0)
    {
        eax = (uintptr_t)arg1;
        ecx = (uint32_t)((int16_t)arg3);
        edx = arg1->f_38;
        goto L_10143366;
    }
    edx = arg1->f_38;
    if (((int16_t)arg3) >= ((int16_t)arg1->f_20))
    {
        eax = (uint32_t)((int16_t)arg1->f_20);
        ecx = (uint32_t)((int16_t)arg3);
        goto L_10143366;
    }
    if (((uint32_t)edx + (((uint32_t)((int16_t)arg3)) * 0x54u)) == 0u)
    {
        eax = (((uint32_t)((int16_t)arg3)) * 8u) - ((uint32_t)((int16_t)arg3));
        ecx = (uint32_t)edx + (((uint32_t)((int16_t)arg3)) * 0x54u);
        goto L_10143366;
    }
    ecx = (uint32_t)edx + (((uint32_t)((int16_t)arg3)) * 0x54u);
    *out_ecx = (uintptr_t)((struct o_10142830_v66 *)ecx);
    *out_edx = edx;
    t24 = zone_is_monstrosity_lobby();
    t25 = ((struct o_10142830_v66 *)(*out_ecx));
    t26 = (*out_edx);
    if (((uint8_t)t24) == 0u)
    {
        eax = t24;
        ecx = (uintptr_t)t25;
        edx = t26;
        goto L_10143366;
    }
    eax = t24;
    ecx = (uintptr_t)t25;
    edx = t26;
    if (((int16_t)g_1037148c.f_0_2) < 0)
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | g_1037148c.f_0_2;
        esi = ((struct o_10142830_v66 *)ecx)->f_48;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        t34 = (XI_AT(-12) CTkMoneyCtrl_fn_10037b90((void **)((struct o_10142830_v66 *)ecx), (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
        t35 = (*out_edx);
        g_105782ac.f_0_2 = (uint16_t)((uint16_t)esi);
        eax = t34;
        edx = t35;
    }
    else
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | g_1037148c.f_0_2;
        esi = ((struct o_10142830_v66 *)ecx)->f_48;
        *out_ecx = (uintptr_t)((struct o_10142830_v66 *)ecx);
        *out_edx = edx;
        t27 = (XI_AT(-20) SynthFavoriteToggleMenuSubC_on_key_shared_step(0u, eax, esi, in_df, (*out_eax), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t28 = (*out_ecx);
        t29 = (*out_edx);
        if (((uint8_t)t27) != 0u)
        {
            eax = t27;
            ecx = t28;
            edx = t29;
            *out_eax = (uint32_t)eax;
            *out_edx = edx;
            t32 = (XI_AT(-12) CTkMoneyCtrl_fn_10037b90((void **)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
            t33 = (*out_edx);
            eax = t32;
            edx = t33;
        }
        else
        {
            eax = t27;
            ecx = t28;
            edx = t29;
            *out_eax = (uint32_t)eax;
            *out_edx = edx;
            t30 = (XI_AT(-12) YmSePlayBeep((void **)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
            t31 = (*out_edx);
            eax = t30;
            edx = t31;
        }
        g_1037148c.f_0_2 = (uint16_t)0xffffu;
        g_105782ac.f_0_2 = (uint16_t)0u;
        *((uint16_t *)((unsigned char *)&g_105782ac.f_0_4 + 2)) = (uint16_t)0u;
    }
    if (g_10578294 == 0)
    {
        goto L_1014336b;
    }
    ecx = g_10578294;
    t36 = (uint16_t)g_105782ac.f_0_4;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t37 = ((XI_AT(-12) menu_mp_fn_10143e90(0u, (struct o_10143e90_1 *)ecx, t36, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, t36, reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, (struct o_10143e90_1 *)reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t38 = (*out_edx);
    *out_edx = t38;
    return ((uint32_t)t37 & 0xffffff00u) | 1u;
L_10143366:;
    *out_eax = eax;
    *out_edx = edx;
    t39 = (XI_AT(-8) YmSePlayBeep((void **)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t40 = (*out_edx);
    eax = t39;
    edx = t40;
L_1014336b:;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SynthFavoriteToggleMenuSubC_on_key(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a16) SynthFavoriteToggleMenuSubC_on_key((void *)(uintptr_t)(a0), (struct o_10142b80_2 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
