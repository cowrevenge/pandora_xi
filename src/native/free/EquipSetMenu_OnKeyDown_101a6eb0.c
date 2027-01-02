/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a6eb0 */
#define XI_TYPED
#include "EquipSetMenu_OnKeyDown_101a6eb0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "EquipSetMenu_OnKeyDown_step_return_true_101a7230.h"
#include "EquipSetMenu_OnKeyDown_step_return_true_a_101a71e0.h"
#include "EquipSetMenu_return_true_101a8a90.h"
#include "EquipSetMenu_save_user_data_101a88d0.h"
#include "XiTextInputManager_doKeydown_101c6920.h"
#include "menu_mcresmn_fn_101a7170_101a7170.h"

uintptr_t EquipSetMenu_OnKeyDown(uint32_t pnx_entry, struct o_101a6eb0_1 *self, uint32_t arg1, uint32_t arg2, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, struct o_101a6eb0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a6ec4;
        case 2:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a6ed3;
        case 3:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a6eda;
        case 4:
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a6ee6;
        case 5:
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a6ee9;
        case 6:
            eax = (*out_eax);
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a6f04;
        case 7:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a6f15;
        case 8:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a6f1c;
        case 9:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a6f28;
        case 10:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a6f34;
        case 11:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a6f48;
        case 12:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a6f4f;
        case 13:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a6f5a;
        case 14:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a6f61;
        case 15:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a6f6c;
        case 16:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a6f73;
        case 17:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a6f7c;
        default:
            break;
    }
    if ((((uint32_t)((int16_t)arg1)) - 3u) > 0xeu)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 3u;
        edx = in_edx;
        goto L_101a6f7c;
    }
E_101a6ec4:;
    switch ((uint32_t)(((uint32_t)((int16_t)arg1)) - 3u))
    {
        case 0:
            goto L_101a6f5a;
        case 1:
            goto L_101a6f48;
        case 2:
            goto L_101a6ed3;
        case 3:
            goto L_101a6f15;
        case 14:
            goto L_101a6f6c;
        case 4:
            ;
        case 5:
            ;
        case 6:
            ;
        case 7:
            ;
        case 8:
            ;
        case 9:
            ;
        case 10:
            ;
        case 11:
            ;
        case 12:
            ;
        case 13:
            eax = ((uint32_t)((int16_t)arg1)) - 3u;
            edx = in_edx;
            goto L_101a6f7c;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101a6ed3:;
E_101a6ed3:;
    if (self->f_1c != 0)
    {
        eax = self->f_1c;
        goto L_101a6f04;
    }
E_101a6eda:;
    if (((uint32_t)((int16_t)arg2)) == 0x15u)
    {
        eax = (uint32_t)((int16_t)arg2);
        goto L_101a6f4f;
    }
E_101a6ee6:;
    if (((uint32_t)((int16_t)arg2)) == 0x16u)
    {
        eax = (uint32_t)((int16_t)arg2);
        goto L_101a6f61;
    }
E_101a6ee9:;
    t11 = ((uint32_t)((int16_t)arg2)) - 1u;
    self->f_20 = t11;
    *out_eax = t11;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t12 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, (*out_esi), (uintptr_t)(&g_1037ab0c), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t13 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t13;
    return t12;
L_101a6f04:;
E_101a6f04:;
    *out_edx = in_edx;
    {
        pnx_callee_eax = eax;
        t18 = (XiTextInputManager_doKeydown((struct o_101c6920_0 *)g_10662da0, 1u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t19 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t19;
    return t18;
L_101a6f15:;
E_101a6f15:;
    if (self->f_1c != 0)
    {
        eax = self->f_1c;
        goto L_101a6f73;
    }
    eax = self->f_1c;
E_101a6f1c:;
    *out_edx = in_edx;
    {
        pnx_callee_eax = eax;
        t2 = (EquipSetMenu_return_true(&pnx_callee_eax), pnx_callee_eax);
    }
    t3 = (*out_edx);
    if (((uint8_t)t2) == 0u)
    {
        edx = t3;
    }
    else
    {
        eax = t2;
        edx = t3;
    E_101a6f28:;
        t4 = ((uint32_t)edx & 0xffffff00u) | self->f_24;
        *out_edx = t4;
        (XI_AT(-12) EquipSetMenu_save_user_data((struct o_1001af60_v5 *)self->f_14, t4, 0u, 0u, 0u, reg_ebx, reg_edi, (*out_esi), 0u, 0u, 0u, in_zf, out_edx));
        t5 = (*out_edx);
        edx = t5;
    }
E_101a6f34:;
    t6 = (uintptr_t)self->f_8;
    *out_edx = edx;
    t7 = (XI_AT(-16) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t6, 1u, t6, (*out_edx), &pnx_callee_eax, out_edx));
    t8 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t8;
    return t7;
L_101a6f48:;
E_101a6f48:;
    if (self->f_1c != 0)
    {
        eax = self->f_1c;
        edx = in_edx;
        goto L_101a6f7c;
    }
    eax = self->f_1c;
L_101a6f4f:;
E_101a6f4f:;
    *out_edx = in_edx;
    t16 = (XI_AT(-8) EquipSetMenu_OnKeyDown_step_return_true((struct o_101a71e0_0 *)self, eax, (*out_edx), out_ecx, out_edx));
    t17 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t17;
    return t16;
L_101a6f5a:;
E_101a6f5a:;
    if (self->f_1c != 0)
    {
        eax = self->f_1c;
        edx = in_edx;
        goto L_101a6f7c;
    }
    eax = self->f_1c;
L_101a6f61:;
E_101a6f61:;
    *out_edx = in_edx;
    t14 = (XI_AT(-8) EquipSetMenu_OnKeyDown_step_return_true_a((struct o_101a71e0_0 *)self, eax, (*out_edx), out_ecx, out_edx));
    t15 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t15;
    return t14;
L_101a6f6c:;
E_101a6f6c:;
    if (self->f_1c == 0)
    {
        eax = self->f_1c;
        edx = in_edx;
        goto L_101a6f7c;
    }
    eax = self->f_1c;
L_101a6f73:;
E_101a6f73:;
    *out_edx = in_edx;
    t9 = ((XI_AT(-12) menu_mcresmn_fn_101a7170(0u, (struct o_101a7170_1 *)self, 1u, eax, (*out_edx), (*out_esi), (struct o_101a7170_1 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
L_101a6f7c:;
E_101a6f7c:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define EquipSetMenu_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a10) EquipSetMenu_OnKeyDown(((a0) == 0x101a6ec4u ? 1u : (a0) == 0x101a6ed3u ? 2u : (a0) == 0x101a6edau ? 3u : (a0) == 0x101a6ee6u ? 4u : (a0) == 0x101a6ee9u ? 5u : (a0) == 0x101a6f04u ? 6u : (a0) == 0x101a6f15u ? 7u : (a0) == 0x101a6f1cu ? 8u : (a0) == 0x101a6f28u ? 9u : (a0) == 0x101a6f34u ? 10u : (a0) == 0x101a6f48u ? 11u : (a0) == 0x101a6f4fu ? 12u : (a0) == 0x101a6f5au ? 13u : (a0) == 0x101a6f61u ? 14u : (a0) == 0x101a6f6cu ? 15u : (a0) == 0x101a6f73u ? 16u : (a0) == 0x101a6f7cu ? 17u : 0u), (struct o_101a6eb0_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (struct o_101a6eb0_1 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
