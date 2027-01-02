/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020e0a0 */
#define XI_TYPED
#include "menu_scmlev_OnKeyDown_1020e0a0.h"
#include "CTkMenuCtrlData_SetCursol_wrapper_1020df20.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "YkWndSearchList_OpenSearch_1020a9d0.h"
#include "YkWndSearchMenuName_NameEditCallBack_1020df60.h"
#include "menu_scmlev_OnKeyDown_inner_step_1020dec0.h"
#include "menu_scmlev_OnKeyDown_inner_step_a_10107910.h"
#include "menu_scmlev_OnKeyDown_shared_step_101078c0.h"

uintptr_t menu_scmlev_OnKeyDown(uint32_t pnx_entry, struct o_1020e0a0_1 *self, uint32_t arg1, uint32_t arg2, uintptr_t in_df, uint32_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_edi, struct o_1020e0a0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    struct o_1020e0a0_1 *t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uint32_t t34;
    uintptr_t t35;
    uint32_t t36;
    uintptr_t t37;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1020e0a0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1020e0b1;
        case 2:
            ecx = (uintptr_t)((struct o_1020e0a0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1020e0c0;
        case 3:
            ecx = (uintptr_t)((struct o_1020e0a0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1020e0c7;
        case 4:
            ecx = (uintptr_t)((struct o_1020e0a0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1020e0d4;
        case 5:
            ecx = (uintptr_t)((struct o_1020e0a0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1020e0e1;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1020e0a0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1020e0ec;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1020e0a0_1 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1020e0fe;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1020e0a0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1020e109;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1020e0a0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1020e113;
        case 10:
            ecx = (uintptr_t)((struct o_1020e0a0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1020e120;
        case 11:
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1020e132;
        case 12:
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1020e139;
        case 13:
            self = ((struct o_1020e0a0_1 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1020e146;
        case 14:
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1020e152;
        case 15:
            ecx = (uintptr_t)((struct o_1020e0a0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1020e1a6;
        case 16:
            ecx = (uintptr_t)((struct o_1020e0a0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1020e1ba;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1020e0a0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1020e1c1;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1020e0a0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1020e1d5;
        case 19:
            eax = (*out_eax);
            self = ((struct o_1020e0a0_1 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1020e1d7;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1020e0a0_1 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1020e1dc;
        default:
            break;
    }
    if (g_10664494 == 0)
    {
        eax = in_eax;
        edx = g_10664494;
        goto L_1020e1dc;
    }
    edx = g_10664494;
E_1020e0b1:;
    if ((((uint32_t)((int16_t)arg1)) - 1u) > 5u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 1u;
        goto L_1020e1dc;
    }
E_1020e0c0:;
    switch (((uint32_t)((int16_t)arg1)) - 1u)
    {
        case 1:
            goto L_1020e0c7;
        case 0:
            goto L_1020e0d4;
        case 2:
            ;
        case 3:
            goto L_1020e0e1;
        case 4:
            goto L_1020e120;
        case 5:
            goto L_1020e1ba;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1020e0c7:;
E_1020e0c7:;
    t36 = menu_scmlev_OnKeyDown_inner_step((struct o_1020db80_0 *)self, 1u, edx, ((uint32_t)((int16_t)arg1)) - 1u);
    t37 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t37;
    return t36;
L_1020e0d4:;
E_1020e0d4:;
    t34 = menu_scmlev_OnKeyDown_inner_step((struct o_1020db80_0 *)self, 0xffffffffu, edx, ((uint32_t)((int16_t)arg1)) - 1u);
    t35 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t35;
    return t34;
L_1020e0e1:;
E_1020e0e1:;
    if (self->f_14 == 0u)
    {
        eax = ((((uint32_t)((int16_t)arg1)) - 1u) & 0xffffff00u) | self->f_14;
        goto L_1020e1dc;
    }
    eax = ((((uint32_t)((int16_t)arg1)) - 1u) & 0xffffff00u) | self->f_14;
E_1020e0ec:;
    *out_eax = (uint32_t)eax;
    t27 = YkWndSearchMenuName_NameEditCallBack((struct o_1020df60_0 *)self);
    t28 = ((struct o_1020e0a0_1 *)(*out_ecx));
    t29 = (*out_edx);
    if (((uint16_t)arg2) != 1u)
    {
        eax = ((uint32_t)t27 & 0xffff0000u) | ((uint16_t)arg2);
        edx = t29;
        goto L_1020e109;
    }
    eax = ((uint32_t)t27 & 0xffff0000u) | ((uint16_t)arg2);
    ecx = (uintptr_t)t28;
    edx = t29;
E_1020e0fe:;
    *out_edx = edx;
    t30 = (XI_AT(-12) CTkMenuCtrlData_SetCursol_wrapper((struct o_1020df20_0 *)((struct o_1020e0a0_v116 *)ecx), 1u, in_df, eax, (uint32_t)reg_ebp, reg_ebx, (*out_edi), (uint32_t)(*out_esi), 0u, 0u, 0u, 0u, 0u, out_edx));
    t31 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t31;
    return t30;
L_1020e109:;
E_1020e109:;
    if (((uint16_t)eax) != 2u)
    {
        goto L_1020e1dc;
    }
E_1020e113:;
    *out_edx = edx;
    t32 = (XI_AT(-12) CTkMenuCtrlData_SetCursol_wrapper((struct o_1020df20_0 *)self, 0u, in_df, eax, (uint32_t)reg_ebp, reg_ebx, (*out_edi), (uint32_t)(*out_esi), 0u, 0u, 0u, 0u, 0u, out_edx));
    t33 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t33;
    return t32;
L_1020e120:;
E_1020e120:;
    if ((((uint32_t)((int16_t)arg2)) - 1u) > 3u)
    {
        eax = ((((uint32_t)((int16_t)arg1)) - 1u) & 0xffff0000u) | ((uint16_t)arg2);
        goto L_1020e1dc;
    }
E_1020e132:;
    switch (((uint32_t)((int16_t)arg2)) - 1u)
    {
        case 0:
            ;
        case 1:
            goto L_1020e139;
        case 2:
            goto L_1020e152;
        case 3:
            goto L_1020e1a6;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1020e139:;
E_1020e139:;
    if (self->f_14 != 0u)
    {
        eax = ((((uint32_t)((int16_t)arg1)) - 1u) & 0xffff0000u) | ((uint16_t)arg2);
        goto L_1020e1d7;
    }
E_1020e146:;
    t22 = ((((((uint32_t)((int16_t)arg1)) - 1u) & 0xffff0000u) | ((uint16_t)arg2)) & 0xffffff00u) | ((uint8_t)(((uint8_t)arg2) - 1u));
    *out_edx = edx;
    t23 = (XI_AT(-12) CTkMenuCtrlData_SetCursol_wrapper((struct o_1020df20_0 *)self, t22, in_df, t22, (uint32_t)reg_ebp, reg_ebx, (*out_edi), (uint32_t)(*out_esi), 0u, 0u, 0u, 0u, 0u, out_edx));
    t24 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t24;
    return t23;
L_1020e152:;
E_1020e152:;
    *out_eax = ((((uint32_t)((int16_t)arg1)) - 1u) & 0xffff0000u) | ((uint16_t)arg2);
    *out_ecx = ((uint32_t)((int16_t)arg2)) - 1u;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t9 = (menu_scmlev_OnKeyDown_inner_step_a((struct o_101077e0_0 *)(edx + 0x5cu), &pnx_callee_eax), pnx_callee_eax);
    }
    t10 = (*out_ecx);
    t11 = (*out_edx);
    t12 = ((uint32_t)t9 & 0xffffff00u) | self->f_1a;
    t13 = ((uint32_t)t10 & 0xffffff00u) | self->f_18;
    *out_esi = (uintptr_t)self;
    *out_eax = t12;
    *out_edx = t11;
    t14 = menu_scmlev_OnKeyDown_shared_step(edx + 0x5cu, t13, t12);
    t15 = (*out_edx);
    *out_edx = t15;
    t16 = (XI_AT(-36) YkWndSearchList_OpenSearch(0u, g_10664494, 0u, 0u, 0u, 1u, edx + 0x5cu, 1u, in_df, t14, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t17 = (*out_edx);
    *out_edx = t17;
    t18 = (XI_AT(-16) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10385a78), (*out_esi), out_edx));
    t19 = (*out_edx);
    *out_edx = t19;
    t20 = (XI_AT(-16) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10385a64), (*out_esi), out_edx));
    t21 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t21;
    return t20;
L_1020e1a6:;
E_1020e1a6:;
    t6 = self->f_8;
    *out_edx = t6;
    t7 = (XI_AT(-16) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t6, 1u, ((((uint32_t)((int16_t)arg1)) - 1u) & 0xffff0000u) | ((uint16_t)arg2), (*out_edx), &pnx_callee_eax, out_edx));
    t8 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t8;
    return t7;
L_1020e1ba:;
E_1020e1ba:;
    if (self->f_14 != 0u)
    {
        eax = ((((uint32_t)((int16_t)arg1)) - 1u) & 0xffffff00u) | self->f_14;
        goto L_1020e1d5;
    }
E_1020e1c1:;
    t2 = self->f_8;
    *out_edx = edx;
    t3 = (XI_AT(-16) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t2, 1u, t2, (*out_edx), &pnx_callee_eax, out_edx));
    t4 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t4;
    return t3;
L_1020e1d5:;
E_1020e1d5:;
L_1020e1d7:;
E_1020e1d7:;
    *out_eax = (uint32_t)eax;
    t25 = YkWndSearchMenuName_NameEditCallBack((struct o_1020df60_0 *)self);
    t26 = (*out_edx);
    eax = t25;
    edx = t26;
L_1020e1dc:;
E_1020e1dc:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_scmlev_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a12) menu_scmlev_OnKeyDown(((a0) == 0x1020e0b1u ? 1u : (a0) == 0x1020e0c0u ? 2u : (a0) == 0x1020e0c7u ? 3u : (a0) == 0x1020e0d4u ? 4u : (a0) == 0x1020e0e1u ? 5u : (a0) == 0x1020e0ecu ? 6u : (a0) == 0x1020e0feu ? 7u : (a0) == 0x1020e109u ? 8u : (a0) == 0x1020e113u ? 9u : (a0) == 0x1020e120u ? 10u : (a0) == 0x1020e132u ? 11u : (a0) == 0x1020e139u ? 12u : (a0) == 0x1020e146u ? 13u : (a0) == 0x1020e152u ? 14u : (a0) == 0x1020e1a6u ? 15u : (a0) == 0x1020e1bau ? 16u : (a0) == 0x1020e1c1u ? 17u : (a0) == 0x1020e1d5u ? 18u : (a0) == 0x1020e1d7u ? 19u : (a0) == 0x1020e1dcu ? 20u : 0u), (struct o_1020e0a0_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (struct o_1020e0a0_1 *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
