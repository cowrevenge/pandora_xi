/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10013df0 */
#define XI_TYPED
#include "App_StepGameState6_10013df0.h"
#include "Acter_ResetGlobals_10093720.h"
#include "App_AdvanceSeqStep_10010d00.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "KO_MapLocation_fn_10009640_10009640.h"
#include "NT_NT_SYS_modeGet_100db140.h"
#include "NT_NT_SYS_modeSet_100db170.h"
#include "item_data_files_open_10010370.h"
#include "menu_keytops3_fn_10239480_10239480.h"

uintptr_t App_StepGameState6(uint32_t pnx_entry, struct o_100139e0_0 *self, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, struct o_100139e0_0 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    uint32_t t29;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((struct o_100139e0_0 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10013e00;
        case 2:
            eax = (*out_eax);
            self = ((struct o_100139e0_0 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10013e07;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10013e4e;
        case 4:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10013e50;
        case 5:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10013e6a;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10013e7a;
        case 7:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10013e85;
        case 8:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10013e9f;
        case 9:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10013eaf;
        case 10:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10013eba;
        case 11:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10013ec9;
        case 12:
            eax = (*out_eax);
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10013ed4;
        case 13:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10013ee4;
        case 14:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10013eeb;
        case 15:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10013eef;
        default:
            break;
    }
    if (((uint32_t)((int16_t)self->f_4_2)) > 6u)
    {
        eax = (uint32_t)((int16_t)self->f_4_2);
        goto L_10013eef;
    }
    eax = (uint32_t)((int16_t)self->f_4_2);
E_10013e00:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_10013e07;
        case 1:
            goto L_10013e50;
        case 2:
            goto L_10013e6a;
        case 3:
            goto L_10013e85;
        case 4:
            goto L_10013e9f;
        case 5:
            goto L_10013eba;
        case 6:
            goto L_10013ed4;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10013e07:;
E_10013e07:;
    *out_eax = eax;
    *out_edx = in_edx;
    t17 = ((XI_AT(-8) item_data_files_open((*out_edx), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t18 = (*out_edx);
    *out_edx = t18;
    t19 = (uint32_t)menu_keytops3_fn_10239480((struct o_10239480_0 *)(*((struct o_10237730_v133 **)&g_10668c78.a_0[0].p_360)), 2u);
    t20 = (*out_edx);
    *out_edx = t20;
    {
        pnx_callee_eax = (*out_eax);
        t21 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, (*out_esi), (uintptr_t)(&g_103502e8), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t22 = (*out_edx);
    *out_edx = t22;
    t23 = g_1045666c;
    t24 = (KO_MapLocation_fn_10009640((struct o_10009640_0 *)t23, 3u, 0x80000000u, 0x3f800000u, 0u, &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
    t25 = (*out_ecx);
    t26 = (*out_edx);
    *out_edx = t26;
    {
        pnx_callee_eax = (*out_eax);
        t27 = (XI_AT(-8) Acter_ResetGlobals(0u, 0u, reg_ebx, reg_edi, reg_edi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx));
    }
    t28 = (*out_edx);
    if (((uint8_t)t27) != 0u)
    {
        eax = t27;
        edx = t28;
        goto L_10013ec9;
    }
    eax = t27;
E_10013e4e:;
    *out_esi = in_esi;
    return eax;
L_10013e50:;
E_10013e50:;
    *out_eax = eax;
    t14 = (XI_AT(-16) NT_NT_SYS_modeSet((struct o_100db170_0 *)g_103601bc, 6u, 0u, in_edx, out_edx));
    t15 = (*out_edx);
    t16 = (uint32_t)App_AdvanceSeqStep((struct o_10010ce0_0 *)self);
    *out_esi = in_esi;
    return t16 & 0xffffff00u;
L_10013e6a:;
E_10013e6a:;
    *out_eax = eax;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t11 = (NT_NT_SYS_modeGet((struct o_100db140_0 *)g_103601bc, &pnx_callee_eax), pnx_callee_eax);
    }
    t12 = (*out_edx);
    if (t11 != 6u)
    {
        eax = t11;
        goto L_10013ee4;
    }
    eax = t11;
    edx = t12;
E_10013e7a:;
    *out_eax = eax;
    t13 = (uint32_t)App_AdvanceSeqStep((struct o_10010ce0_0 *)self);
    *out_esi = in_esi;
    return t13 & 0xffffff00u;
L_10013e85:;
E_10013e85:;
    *out_eax = eax;
    t8 = (XI_AT(-16) NT_NT_SYS_modeSet((struct o_100db170_0 *)g_103601bc, 7u, 0u, in_edx, out_edx));
    t9 = (*out_edx);
    t10 = (uint32_t)App_AdvanceSeqStep((struct o_10010ce0_0 *)self);
    *out_esi = in_esi;
    return t10 & 0xffffff00u;
L_10013e9f:;
E_10013e9f:;
    *out_eax = eax;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t5 = (NT_NT_SYS_modeGet((struct o_100db140_0 *)g_103601bc, &pnx_callee_eax), pnx_callee_eax);
    }
    t6 = (*out_edx);
    if (t5 != 7u)
    {
        eax = t5;
        goto L_10013ee4;
    }
    eax = t5;
    edx = t6;
E_10013eaf:;
    *out_eax = eax;
    t7 = (uint32_t)App_AdvanceSeqStep((struct o_10010ce0_0 *)self);
    *out_esi = in_esi;
    return t7 & 0xffffff00u;
L_10013eba:;
E_10013eba:;
    *out_eax = eax;
    t3 = (XI_AT(-16) NT_NT_SYS_modeSet((struct o_100db170_0 *)g_103601bc, 9u, 0u, in_edx, out_edx));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
L_10013ec9:;
E_10013ec9:;
    *out_eax = eax;
    t29 = (uint32_t)App_AdvanceSeqStep((struct o_10010ce0_0 *)self);
    *out_esi = in_esi;
    return t29 & 0xffffff00u;
L_10013ed4:;
E_10013ed4:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t2 = (NT_NT_SYS_modeGet((struct o_100db140_0 *)g_103601bc, &pnx_callee_eax), pnx_callee_eax);
    }
    if (t2 == 9u)
    {
        eax = t2;
        goto L_10013eef;
    }
    eax = t2;
L_10013ee4:;
E_10013ee4:;
    if (((int32_t)eax) > 200)
    {
        goto L_10013eef;
    }
E_10013eeb:;
    *out_esi = in_esi;
    return (uint32_t)eax & 0xffffff00u;
L_10013eef:;
E_10013eef:;
    *out_esi = in_esi;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define App_StepGameState6(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a8) App_StepGameState6(((a0) == 0x10013e00u ? 1u : (a0) == 0x10013e07u ? 2u : (a0) == 0x10013e4eu ? 3u : (a0) == 0x10013e50u ? 4u : (a0) == 0x10013e6au ? 5u : (a0) == 0x10013e7au ? 6u : (a0) == 0x10013e85u ? 7u : (a0) == 0x10013e9fu ? 8u : (a0) == 0x10013eafu ? 9u : (a0) == 0x10013ebau ? 10u : (a0) == 0x10013ec9u ? 11u : (a0) == 0x10013ed4u ? 12u : (a0) == 0x10013ee4u ? 13u : (a0) == 0x10013eebu ? 14u : (a0) == 0x10013eefu ? 15u : 0u), (struct o_100139e0_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (struct o_100139e0_0 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
