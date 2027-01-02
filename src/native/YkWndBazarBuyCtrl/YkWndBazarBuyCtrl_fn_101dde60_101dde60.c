/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101dde60 */
#define XI_TYPED
#include "YkWndBazarBuyCtrl_fn_101dde60_101dde60.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "XiTextInputManager_doKeydown_101c6920.h"
#include "YkWndBazarMessage_DisableEdit_101dd1c0.h"
#include "menu_itemctrl_fn_101dd0b0_101dd0b0.h"

uintptr_t YkWndBazarBuyCtrl_fn_101dde60(uint32_t pnx_entry, struct o_101dde60_1 *self, uint32_t arg1, uintptr_t in_edx, uint32_t in_esi, struct o_101dde60_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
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
    uint32_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101dde72;
        case 2:
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101dde81;
        case 3:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101dde94;
        case 4:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101dde98;
        case 5:
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101ddea8;
        case 6:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101ddebf;
        case 7:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101ddec3;
        case 8:
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101dded3;
        case 9:
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101ddef0;
        case 10:
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101ddf01;
        case 11:
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101ddf12;
        case 12:
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101ddf23;
        case 13:
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101ddf34;
        case 14:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101ddf45;
        default:
            break;
    }
    if ((((uint32_t)((int16_t)arg1)) - 1u) > 0x11u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 1u;
        edx = in_edx;
        goto L_101ddf45;
    }
E_101dde72:;
    switch ((uint32_t)(((uint32_t)((int16_t)arg1)) - 1u))
    {
        case 0:
            ;
        case 16:
            goto L_101ddea8;
        case 1:
            goto L_101dde81;
        case 2:
            goto L_101ddf12;
        case 3:
            goto L_101ddf01;
        case 4:
            goto L_101ddef0;
        case 5:
            goto L_101dded3;
        case 7:
            ;
        case 11:
            goto L_101ddf23;
        case 17:
            goto L_101ddf34;
        case 6:
            ;
        case 8:
            ;
        case 9:
            ;
        case 10:
            ;
        case 12:
            ;
        case 13:
            ;
        case 14:
            ;
        case 15:
            eax = ((uint32_t)((int16_t)arg1)) - 1u;
            edx = in_edx;
            goto L_101ddf45;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101dde81:;
E_101dde81:;
    t25 = ((XI_AT(-12) YkWndBazarMessage_DisableEdit((struct o_101dd1c0_0 *)self, 1u, ((uint32_t)((int16_t)arg1)) - 1u, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t26 = self->f_15;
    self->f_15 = (uint8_t)((uint8_t)(t26 - 1u));
    if (((int8_t)(t26 - 1u)) >= 0)
    {
        eax = ((uint32_t)t25 & 0xffffff00u) | ((uint8_t)(t26 - 1u));
    }
    else
    {
        eax = ((uint32_t)t25 & 0xffffff00u) | ((uint8_t)(t26 - 1u));
    E_101dde94:;
        self->f_15 = (uint8_t)0u;
    }
E_101dde98:;
    t27 = (uint32_t)((int8_t)self->f_15);
    *out_eax = (uint32_t)eax;
    *out_edx = t27;
    t28 = ((XI_AT(-12) menu_itemctrl_fn_101dd0b0((struct o_101dd0b0_0 *)self, t27, reg_ebp, reg_ebx, reg_edi, (uint32_t)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
    t29 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t29;
    return t28;
L_101ddea8:;
E_101ddea8:;
    *out_edx = in_edx;
    t18 = ((XI_AT(-12) YkWndBazarMessage_DisableEdit((struct o_101dd1c0_0 *)self, 1u, ((uint32_t)((int16_t)arg1)) - 1u, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t19 = (uint32_t)(*out_ecx);
    t20 = (*out_edx);
    t21 = self->f_15;
    self->f_15 = (uint8_t)((uint8_t)(t21 + 1u));
    if (((int8_t)(t21 + 1u)) < 3)
    {
        edx = t20;
    }
    else
    {
        edx = t20;
    E_101ddebf:;
        self->f_15 = (uint8_t)2u;
    }
E_101ddec3:;
    t22 = (uint32_t)((int8_t)self->f_15);
    *out_eax = t22;
    *out_edx = edx;
    t23 = ((XI_AT(-12) menu_itemctrl_fn_101dd0b0((struct o_101dd0b0_0 *)self, t22, reg_ebp, reg_ebx, reg_edi, (uint32_t)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
    t24 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t24;
    return t23;
L_101dded3:;
E_101dded3:;
    *out_edx = in_edx;
    t13 = ((XI_AT(-12) YkWndBazarMessage_DisableEdit((struct o_101dd1c0_0 *)self, 1u, ((uint32_t)((int16_t)arg1)) - 1u, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t14 = (*out_edx);
    t15 = (uintptr_t)self->f_8;
    *out_edx = t14;
    t16 = (XI_AT(-16) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t15, 1u, t13, (*out_edx), &pnx_callee_eax, out_edx));
    t17 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t17;
    return t16;
L_101ddef0:;
E_101ddef0:;
    *out_edx = in_edx;
    {
        pnx_callee_eax = ((uint32_t)((int16_t)arg1)) - 1u;
        t11 = (XiTextInputManager_doKeydown((struct o_101c6920_0 *)g_10662da0, 1u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t12 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t12;
    return t11;
L_101ddf01:;
E_101ddf01:;
    *out_edx = in_edx;
    {
        pnx_callee_eax = ((uint32_t)((int16_t)arg1)) - 1u;
        t9 = (XiTextInputManager_doKeydown((struct o_101c6920_0 *)g_10662da0, 4u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t10 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t10;
    return t9;
L_101ddf12:;
E_101ddf12:;
    *out_edx = in_edx;
    {
        pnx_callee_eax = ((uint32_t)((int16_t)arg1)) - 1u;
        t7 = (XiTextInputManager_doKeydown((struct o_101c6920_0 *)g_10662da0, 5u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t8 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t8;
    return t7;
L_101ddf23:;
E_101ddf23:;
    *out_edx = in_edx;
    {
        pnx_callee_eax = ((uint32_t)((int16_t)arg1)) - 1u;
        t5 = (XiTextInputManager_doKeydown((struct o_101c6920_0 *)g_10662da0, 3u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t6 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t6;
    return t5;
L_101ddf34:;
E_101ddf34:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 1u;
    *out_edx = ((struct o_100016c0_v685 *)g_10662d40)->a_0[0].f_0_4;
    t2 = ((struct o_100016c0_v685 *)g_10662d40)->a_0[0].f_0_4;
    t3 = XI_CALL_AT(-4, (uintptr_t)((struct o_10017f10_v227 *)t2)->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)g_10662d40, (uintptr_t)0u, 3u, (uintptr_t)2u, (uintptr_t)0u, (uintptr_t)0u);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
L_101ddf45:;
E_101ddf45:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBazarBuyCtrl_fn_101dde60(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a6) YkWndBazarBuyCtrl_fn_101dde60(((a0) == 0x101dde72u ? 1u : (a0) == 0x101dde81u ? 2u : (a0) == 0x101dde94u ? 3u : (a0) == 0x101dde98u ? 4u : (a0) == 0x101ddea8u ? 5u : (a0) == 0x101ddebfu ? 6u : (a0) == 0x101ddec3u ? 7u : (a0) == 0x101dded3u ? 8u : (a0) == 0x101ddef0u ? 9u : (a0) == 0x101ddf01u ? 10u : (a0) == 0x101ddf12u ? 11u : (a0) == 0x101ddf23u ? 12u : (a0) == 0x101ddf34u ? 13u : (a0) == 0x101ddf45u ? 14u : 0u), (struct o_101dde60_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (struct o_101dde60_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
