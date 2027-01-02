/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101dfa50 */
#define XI_TYPED
#include "menu_persona_OnKey_101dfa50.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "KaMenuMagicSortSubA_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac_101df160.h"
#include "SetMusicTrackVolume_B_10037bf0.h"
#include "YkWndList_GetCurPos_101f7100.h"
#include "YmSePlayBeep_10037c50.h"
#include "YmSePlayWindowSelect_10037e90.h"
#include "blu_equip_set_spells_100fcf80.h"

uint32_t menu_persona_OnKey(struct o_101dfa50_0 *self, uint32_t arg1, uintptr_t in_edx, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    double d9;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_c;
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
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    if (((uint32_t)((int16_t)arg1)) == 5u)
    {
        goto L_101dfafb;
    }
    if (((uint32_t)((int16_t)arg1)) == 6u)
    {
        goto L_101dfaac;
    }
    if ((((uint32_t)((int16_t)arg1)) - 6u) != 2u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 8u;
        edx = in_edx;
        goto L_101dfba6;
    }
    if (((int32_t)self->f_50) >= 0)
    {
        eax = self->f_50;
        ecx = (uintptr_t)self;
        goto L_101dfaa1;
    }
    if (((int32_t)((struct o_101df020_v46 *)g_106634a8)->f_10) >= 0)
    {
        eax = g_106634a8;
        ecx = ((struct o_101df020_v46 *)g_106634a8)->f_10;
        goto L_101dfaa1;
    }
    eax = g_106634a8;
    t1 = ((struct o_101d1e90_v299 *)g_1066369c)->f_8;
    *out_eax = eax;
    t2 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t1, 0u, t1, out_edx);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (XI_AT(-8) YmSePlayWindowSelect((void **)t3, (*out_edx), (*out_esi), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx));
    t6 = (*out_edx);
    *out_edx = t6;
    return ((uint32_t)t5 & 0xffffff00u) | 1u;
L_101dfaa1:;
    *out_eax = eax;
    *out_edx = in_edx;
    t7 = (XI_AT(-8) YmSePlayBeep((void **)ecx, (*out_edx), (*out_esi), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx));
    t8 = (*out_edx);
    d9 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t8;
    xi_fpush(pnx_st, pnx_top, d9);
    return ((uint32_t)t7 & 0xffffff00u) | 1u;
L_101dfaac:;
    if (((int32_t)self->f_50) >= 0)
    {
        eax = g_106634a8;
        ecx = ((struct o_101df020_v46 *)g_106634a8)->f_10;
        goto L_101dfacc;
    }
    eax = g_106634a8;
    ecx = ((struct o_101df020_v46 *)g_106634a8)->f_10;
    if (((int32_t)ecx) >= 0)
    {
        goto L_101dfad4;
    }
    *out_eax = eax;
    *out_edx = in_edx;
    t10 = (XI_AT(-8) KaMenuMagicSortSubA_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac((struct o_1000f790_v123 *)self, out_edx));
    t11 = (*out_edx);
    *out_edx = t11;
    return ((uint32_t)t10 & 0xffffff00u) | 1u;
L_101dfacc:;
    if (((int32_t)ecx) < 0)
    {
        edx = in_edx;
        goto L_101dfba6;
    }
L_101dfad4:;
    ((struct o_101dfa50_v38 *)eax)->f_10 = 0xffffffffu;
    t12 = ((struct o_101d1e90_v299 *)g_1066369c)->f_8;
    *out_eax = g_1066369c;
    t13 = g_1066369c;
    t14 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t12, 0u, in_edx, out_edx);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    *out_edx = t16;
    t17 = (XI_AT(-8) SetMusicTrackVolume_B((void **)t15, (*out_edx), (*out_esi), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx));
    t18 = (*out_edx);
    *out_edx = t18;
    return ((uint32_t)t17 & 0xffffff00u) | 1u;
L_101dfafb:;
    t19 = (uint32_t)YkWndList_GetCurPos((struct o_101f7100_0 *)self, (*out_eax), (uintptr_t)self, (*out_edx), out_ecx);
    if (self->f_38 == 0)
    {
        goto L_101dfb29;
    }
    eax = t19;
    edx = self->f_38;
    if (((int32_t)((uint32_t)eax)) >= ((int16_t)self->f_20))
    {
        goto L_101dfb29;
    }
    if (((((uint32_t)eax) * 0x54u) + (uint32_t)edx) == 0u)
    {
        goto L_101dfb29;
    }
    eax = (((uint32_t)eax) * 0x54u) + (uint32_t)edx;
    eax = ((struct o_1002dc10_v2383 *)eax)->f_48;
L_101dfb2b:;
    if (((int32_t)((struct o_101df020_v46 *)g_106634a8)->f_10) < 0)
    {
        ecx = ((uint32_t)eax) - 1u;
        edx = g_106634a8;
        goto L_101dfb78;
    }
    ecx = ((uint32_t)eax) - 1u;
    eax = ((struct o_101df020_v46 *)g_106634a8)->f_10;
    edx = g_106634a8;
    t20 = ((((uint32_t)ecx) & 0xffffff00u) | ((uint8_t)(((uint32_t)ecx == eax) - 1u))) & (uint32_t)eax;
    *out_edx = edx;
    t21 = YkWndList_GetCurPos((struct o_101f7100_0 *)self, (*out_eax), (uintptr_t)self, (*out_edx), out_ecx);
    t22 = (*out_ecx);
    t23 = (*out_edx);
    t24 = ((uint32_t)t23 & 0xffffff00u) | self->f_5c;
    *out_esi = (uintptr_t)self;
    (XI_AT(-24) blu_equip_set_spells(t20, t24, 0x1000u, t21, 0u, (*out_eax), reg_ebx, reg_edi, (*out_esi), out_ecx));
    t25 = g_106634a8;
    ((struct o_101df020_v46 *)t25)->f_10 = 0xffffffffu;
    t26 = ((struct o_101d1e90_v299 *)g_1066369c)->f_8;
    eax = t25;
    edx = t26;
    loc_c = t26;
L_101dfb97:;
    *out_eax = eax;
    t30 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), loc_c, 0u, edx, out_edx);
    t31 = (*out_ecx);
    t32 = (*out_edx);
    eax = t30;
    ecx = t31;
    edx = t32;
L_101dfba1:;
    *out_eax = eax;
    *out_edx = edx;
    t33 = (XI_AT(-8) CTkMoneyCtrl_fn_10037b90((void **)ecx, (*out_edx), (*out_esi), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx));
    t34 = (*out_edx);
    eax = t33;
    edx = t34;
L_101dfba6:;
    *out_esi = in_esi;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_101dfb29:;
    eax = 0u;
    goto L_101dfb2b;
L_101dfb78:;
    if (((int32_t)self->f_50) >= 0)
    {
        eax = self->f_50;
        goto L_101dfba1;
    }
    ((struct o_101df020_v46 *)edx)->f_18 = ecx;
    *out_edx = edx;
    t27 = YkWndList_GetCurPos((struct o_101f7100_0 *)self, (*out_eax), (uintptr_t)self, (*out_edx), out_ecx);
    t28 = (*out_edx);
    self->f_50 = t27;
    t29 = ((struct o_101d1e90_v299 *)g_1066369c)->f_8;
    eax = g_1066369c;
    edx = t28;
    loc_c = t29;
    goto L_101dfb97;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_persona_OnKey(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a4) menu_persona_OnKey((struct o_101dfa50_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
