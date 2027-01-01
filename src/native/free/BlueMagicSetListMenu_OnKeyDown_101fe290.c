/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fe290 */
#define XI_TYPED
#include "BlueMagicSetListMenu_OnKeyDown_101fe290.h"
#include "BlueMagicSetListMenu_cycle_sort_mode_101fdbf0.h"
#include "BlueMagicSetListMenu_do_C_101fdb40.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "SetMusicTrackVolume_B_10037bf0.h"
#include "YmSePlayBeep_10037c50.h"

/* not converted yet: menu_bluinven_fn_101fda30 */
#ifdef XI_JUDGE32
#include "menu_bluinven_fn_101fda30_101fda30.h"
#ifdef XI_STACK
#define menu_bluinven_fn_101fda30(sp, a0, a1, a2, a3, a4, a5, a7) ((uintptr_t)(uint32_t)(menu_bluinven_fn_101fda30)((struct menu_bluinven *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7)))
#else
#define menu_bluinven_fn_101fda30(sp, a0, a1, a2, a3, a4, a5, a7) ((uintptr_t)(uint32_t)(menu_bluinven_fn_101fda30)((struct menu_bluinven *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t menu_bluinven_fn_101fda30(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define menu_bluinven_fn_101fda30(sp, ...) (menu_bluinven_fn_101fda30)(__VA_ARGS__)
#endif
uintptr_t BlueMagicSetListMenu_OnKeyDown(uint32_t pnx_entry, struct o_101fe290_1 *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t in_esi, struct o_101fe290_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101fe2a2;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101fe2a9;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101fe2cc;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101fe2f1;
        case 5:
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101fe2fa;
        case 6:
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101fe31f;
        case 7:
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101fe32a;
        case 8:
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101fe339;
        case 9:
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101fe348;
        case 10:
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101fe357;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101fe366;
        case 12:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101fe389;
        default:
            break;
    }
    if ((((uint32_t)((int16_t)arg1)) - 1u) > 8u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 1u;
        edx = in_edx;
        goto L_101fe389;
    }
E_101fe2a2:;
    switch (((uint32_t)((int16_t)arg1)) - 1u)
    {
        case 4:
            goto L_101fe2a9;
        case 5:
            goto L_101fe2fa;
        case 6:
            goto L_101fe31f;
        case 3:
            goto L_101fe32a;
        case 2:
            goto L_101fe339;
        case 1:
            goto L_101fe348;
        case 0:
            goto L_101fe357;
        case 8:
            goto L_101fe366;
        case 7:
            eax = ((uint32_t)((int16_t)arg1)) - 1u;
            edx = in_edx;
            goto L_101fe389;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101fe2a9:;
E_101fe2a9:;
    t25 = (uint32_t)((int8_t)self->f_36);
    t26 = self->f_38;
    t27 = (uint32_t)((int8_t)self->f_35);
    t28 = (uint32_t)((int8_t)self->f_34);
    t29 = ((uint32_t)t26 & 0xffff0000u) | self->f_32;
    *out_eax = t28;
    *out_edx = t27;
    t30 = ((uint32_t)menu_bluinven_fn_101fda30(-28, (uintptr_t)self, t26, t25, t29, t28, t27, out_ecx));
    t31 = (uint32_t)(*out_ecx);
    t32 = (uint32_t)(*out_edx);
    if (((uint8_t)t30) == 0u)
    {
        eax = t30;
        ecx = t31;
        edx = t32;
        goto L_101fe2f1;
    }
E_101fe2cc:;
    t33 = ((struct o_101d1e90_v299 *)g_1066369c)->f_8;
    *out_eax = t33;
    t34 = g_1066369c;
    t35 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t33, 0u, t34, out_edx);
    t36 = (*out_ecx);
    t37 = (*out_edx);
    self->f_32 = (uint16_t)0u;
    *out_edx = t37;
    t38 = (XI_AT(-8) CTkMoneyCtrl_fn_10037b90((void **)t36, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t39 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t39;
    return t38;
L_101fe2f1:;
E_101fe2f1:;
    *out_eax = eax;
    *out_edx = edx;
    t40 = (XI_AT(-8) YmSePlayBeep((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t41 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t41;
    return t40;
L_101fe2fa:;
E_101fe2fa:;
    t19 = ((struct o_101d1e90_v299 *)g_1066369c)->f_8;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 1u;
    t20 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t19, 0u, t19, out_edx);
    t21 = (*out_ecx);
    t22 = (*out_edx);
    self->f_32 = (uint16_t)0u;
    *out_edx = t22;
    t23 = (XI_AT(-8) SetMusicTrackVolume_B((void **)t21, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t24 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t24;
    return t23;
L_101fe31f:;
E_101fe31f:;
    {
        pnx_callee_eax = ((uint32_t)((int16_t)arg1)) - 1u;
        *out_edx = in_edx;
        pnx_callee_esi = (uint32_t)(*out_esi);
        t17 = ((XI_AT(-8) BlueMagicSetListMenu_cycle_sort_mode((struct o_101fdbf0_0 *)self, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    }
    t18 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t18;
    return t17;
L_101fe32a:;
E_101fe32a:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 1u;
    *out_edx = in_edx;
    t15 = (XI_AT(-16) BlueMagicSetListMenu_do_C((struct o_101fdb40_0 *)self, 0xffffffffu, 0u));
    t16 = (uint32_t)(*out_edx);
    *out_esi = in_esi;
    *out_edx = t16;
    return t15;
L_101fe339:;
E_101fe339:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 1u;
    *out_edx = in_edx;
    t13 = (XI_AT(-16) BlueMagicSetListMenu_do_C((struct o_101fdb40_0 *)self, 1u, 0u));
    t14 = (uint32_t)(*out_edx);
    *out_esi = in_esi;
    *out_edx = t14;
    return t13;
L_101fe348:;
E_101fe348:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 1u;
    *out_edx = in_edx;
    t11 = (XI_AT(-16) BlueMagicSetListMenu_do_C((struct o_101fdb40_0 *)self, 0u, 0xffffffffu));
    t12 = (uint32_t)(*out_edx);
    *out_esi = in_esi;
    *out_edx = t12;
    return t11;
L_101fe357:;
E_101fe357:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 1u;
    *out_edx = in_edx;
    t9 = (XI_AT(-16) BlueMagicSetListMenu_do_C((struct o_101fdb40_0 *)self, 0u, 1u));
    t10 = (uint32_t)(*out_edx);
    *out_esi = in_esi;
    *out_edx = t10;
    return t9;
L_101fe366:;
E_101fe366:;
    t2 = xi_divs(((uint32_t)((int16_t)arg2)) - 1u, 5u);
    t3 = xi_mods(((uint32_t)((int16_t)arg2)) - 1u, 5u);
    t4 = t2 - ((uint32_t)((int8_t)self->f_35));
    t5 = t3 - ((uint32_t)((int8_t)self->f_34));
    *out_eax = (uint32_t)((int8_t)self->f_34);
    *out_edx = t5;
    t6 = self->f_34;
    t7 = (XI_AT(-16) BlueMagicSetListMenu_do_C((struct o_101fdb40_0 *)self, t5, t4));
    t8 = (uint32_t)(*out_edx);
    eax = t7;
    edx = t8;
L_101fe389:;
E_101fe389:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

#undef menu_bluinven_fn_101fda30
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define BlueMagicSetListMenu_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a7) BlueMagicSetListMenu_OnKeyDown(((a0) == 0x101fe2a2u ? 1u : (a0) == 0x101fe2a9u ? 2u : (a0) == 0x101fe2ccu ? 3u : (a0) == 0x101fe2f1u ? 4u : (a0) == 0x101fe2fau ? 5u : (a0) == 0x101fe31fu ? 6u : (a0) == 0x101fe32au ? 7u : (a0) == 0x101fe339u ? 8u : (a0) == 0x101fe348u ? 9u : (a0) == 0x101fe357u ? 10u : (a0) == 0x101fe366u ? 11u : (a0) == 0x101fe389u ? 12u : 0u), (struct o_101fe290_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (struct o_101fe290_1 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
