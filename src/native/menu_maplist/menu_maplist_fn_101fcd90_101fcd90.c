/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fcd90 */
#define XI_TYPED
#include "menu_maplist_fn_101fcd90_101fcd90.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "YkWndList_GetCurPos_101f7100.h"
#include "YkWndList_SetCurPos_101f7080.h"
#include "YkWndTrackMenu_OnDestroyPrimitive_101fc580.h"
#include "menu_maplist_fn_101fcae0_101fcae0.h"
#include "menu_maplist_fn_101fcd60_101fcd60.h"

uint32_t menu_maplist_fn_101fcd90(uint32_t pnx_entry, uintptr_t self, uint32_t arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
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
    uintptr_t t19;
    uintptr_t t2;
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
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101fcda0;
        case 2:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101fcdad;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101fcdba;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101fcdc4;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101fcdcb;
        case 6:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101fcdd4;
        case 7:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101fcdfb;
        case 8:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101fce02;
        case 9:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101fce0d;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101fce32;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101fce3c;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101fce4e;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101fce52;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101fce59;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101fce5f;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101fce71;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101fcead;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101fceb3;
        default:
            break;
    }
    if (g_1066389c == 0)
    {
        eax = g_1066389c;
        edx = in_edx;
        goto L_101fceb3;
    }
E_101fcda0:;
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
        edx = in_edx;
        goto L_101fceb3;
    }
    eax = g_104dfd98;
E_101fcdad:;
    *out_eax = eax;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (YkWndTrackMenu_OnDestroyPrimitive((struct o_101fc580_0 *)self, &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    t2 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        edx = t2;
        goto L_101fceb3;
    }
    eax = t1;
    edx = t2;
E_101fcdba:;
    if (((uint32_t)((int16_t)arg1)) == 5u)
    {
        goto L_101fce32;
    }
E_101fcdc4:;
    if (((uint32_t)((int16_t)arg1)) != 6u)
    {
        goto L_101fcead;
    }
E_101fcdcb:;
    if (((int16_t)((struct o_101fcd90_1 *)self)->f_5c) < 0)
    {
        goto L_101fcdfb;
    }
E_101fcdd4:;
    t3 = ((struct o_101fcd90_1 *)self)->f_5e;
    ((struct o_101fcd90_1 *)self)->f_5c = (uint16_t)0xffffu;
    ((struct o_101fcd90_1 *)self)->f_58 = (uint16_t)((uint16_t)t3);
    *out_eax = ((uint32_t)eax & 0xffff0000u) | t3;
    {
        pnx_callee_eax = (*out_eax);
        t4 = ((XI_AT(-8) menu_maplist_fn_101fcae0(0u, self, reg_ebp, reg_ebx, reg_edi, edx, (*out_esi), reg_ebp, reg_ebx, reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t5 = (*out_edx);
    t6 = (uint32_t)((int16_t)((struct o_101fcd90_1 *)self)->f_5a);
    t7 = (XI_AT(-16) YkWndList_SetCurPos(self, t6, 0u, 0u, t4, reg_ebp, reg_ebx, reg_edi, t5, (*out_esi), 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    t8 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t8;
    return ((uint32_t)t7 & 0xffffff00u) | 1u;
L_101fcdfb:;
E_101fcdfb:;
    if (((struct o_101fcd90_1 *)self)->f_58 != 0u)
    {
        goto L_101fce0d;
    }
E_101fce02:;
    *out_eax = eax;
    t9 = ((XI_AT(-8) menu_maplist_fn_101fcd60((struct o_101fcd60_0 *)self, edx, (*out_esi), &pnx_callee_eax, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t10 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t10;
    return ((uint32_t)t9 & 0xffffff00u) | 1u;
L_101fce0d:;
E_101fce0d:;
    ((struct o_101fcd90_1 *)self)->f_58 = (uint16_t)0u;
    ((struct o_101fcd90_1 *)self)->f_5e = (uint16_t)0u;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t11 = ((XI_AT(-8) menu_maplist_fn_101fcae0(0u, self, reg_ebp, reg_ebx, reg_edi, edx, (*out_esi), reg_ebp, reg_ebx, reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t12 = (uint32_t)((int16_t)((struct o_101fcd90_1 *)self)->f_5a);
    t13 = (XI_AT(-16) YkWndList_SetCurPos(self, t12, 0u, 0u, t11, reg_ebp, reg_ebx, reg_edi, t12, (*out_esi), 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    t14 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t14;
    return ((uint32_t)t13 & 0xffffff00u) | 1u;
L_101fce32:;
E_101fce32:;
    if (*((uintptr_t *)eax) != 0x7fffffffu)
    {
        ecx = *((uintptr_t *)eax);
        goto L_101fce4e;
    }
E_101fce3c:;
    *out_eax = eax;
    t15 = ((XI_AT(-8) menu_maplist_fn_101fcd60((struct o_101fcd60_0 *)self, edx, (*out_esi), &pnx_callee_eax, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t16 = (*out_ecx);
    t17 = (*out_edx);
    *out_edx = t17;
    t18 = (XI_AT(-8) CTkMoneyCtrl_fn_10037b90((void **)t16, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t19 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t19;
    return ((uint32_t)t18 & 0xffffff00u) | 1u;
L_101fce4e:;
E_101fce4e:;
    if (((int32_t)ecx) < 0)
    {
        goto L_101fce71;
    }
E_101fce52:;
    if (((struct o_101fcd90_1 *)self)->f_6c != 0u)
    {
        ecx = ((struct o_101fcd90_1 *)self)->f_6c;
    E_101fce59:;
        *out_eax = eax;
        *out_edx = edx;
        t20 = XI_CALL_AT(-4, (uintptr_t)ecx, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)eax);
        t21 = (*out_edx);
        eax = t20;
        edx = t21;
    }
E_101fce5f:;
    *out_eax = eax;
    t22 = ((XI_AT(-8) menu_maplist_fn_101fcd60((struct o_101fcd60_0 *)self, edx, (*out_esi), &pnx_callee_eax, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t23 = (*out_ecx);
    t24 = (*out_edx);
    *out_edx = t24;
    t25 = (XI_AT(-8) CTkMoneyCtrl_fn_10037b90((void **)t23, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t26 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t26;
    return ((uint32_t)t25 & 0xffffff00u) | 1u;
L_101fce71:;
E_101fce71:;
    ((struct o_101fcd90_1 *)self)->f_5e = (uint16_t)((struct o_101fcd90_1 *)self)->f_58;
    t27 = ((struct o_101fcd90_v211 *)eax)->f_0_2;
    ((struct o_101fcd90_1 *)self)->f_58 = (uint16_t)((uint16_t)(-t27));
    t28 = ((struct o_101fcd90_v211 *)eax)->f_4;
    ((struct o_101fcd90_1 *)self)->f_5c = (uint16_t)((uint16_t)t28);
    *out_eax = ((uint32_t)eax & 0xffff0000u) | t28;
    *out_edx = ((uint32_t)edx & 0xffff0000u) | ((uint16_t)(-t27));
    t29 = (uint32_t)YkWndList_GetCurPos((struct o_101f7100_0 *)self, (*out_eax), self, (*out_edx), out_ecx);
    t30 = (*out_edx);
    ((struct o_101fcd90_1 *)self)->f_5a = (uint16_t)((uint16_t)t29);
    {
        pnx_callee_eax = (*out_eax);
        t31 = ((XI_AT(-8) menu_maplist_fn_101fcae0(0u, self, reg_ebp, reg_ebx, reg_edi, t30, (*out_esi), reg_ebp, reg_ebx, reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t32 = (*out_edx);
    t33 = (XI_AT(-16) YkWndList_SetCurPos(self, 0u, 0u, 0u, t31, reg_ebp, reg_ebx, reg_edi, t32, (*out_esi), 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    t34 = (*out_ecx);
    t35 = (*out_edx);
    *out_edx = t35;
    t36 = (XI_AT(-8) CTkMoneyCtrl_fn_10037b90((void **)t34, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t37 = (*out_edx);
    eax = t36;
    edx = t37;
L_101fcead:;
E_101fcead:;
    *out_esi = in_esi;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_101fceb3:;
E_101fceb3:;
    *out_esi = in_esi;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_maplist_fn_101fcd90(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a9) menu_maplist_fn_101fcd90(((a0) == 0x101fcda0u ? 1u : (a0) == 0x101fcdadu ? 2u : (a0) == 0x101fcdbau ? 3u : (a0) == 0x101fcdc4u ? 4u : (a0) == 0x101fcdcbu ? 5u : (a0) == 0x101fcdd4u ? 6u : (a0) == 0x101fcdfbu ? 7u : (a0) == 0x101fce02u ? 8u : (a0) == 0x101fce0du ? 9u : (a0) == 0x101fce32u ? 10u : (a0) == 0x101fce3cu ? 11u : (a0) == 0x101fce4eu ? 12u : (a0) == 0x101fce52u ? 13u : (a0) == 0x101fce59u ? 14u : (a0) == 0x101fce5fu ? 15u : (a0) == 0x101fce71u ? 16u : (a0) == 0x101fceadu ? 17u : (a0) == 0x101fceb3u ? 18u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
