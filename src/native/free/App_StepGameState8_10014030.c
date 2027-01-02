/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10014030 */
#define XI_TYPED
#include "App_StepGameState8_10014030.h"
#include "Acter_ResetGlobals_10093720.h"
#include "App_AdvanceSeqStep_10010d00.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "KO_MapLocation_fn_10009640_10009640.h"
#include "NT_NT_SYS_modeGet_100db140.h"
#include "NT_NT_SYS_modeSet_100db170.h"
#include "item_data_files_open_10010370.h"
#include "menu_keytops3_fn_10239480_10239480.h"

uintptr_t App_StepGameState8(uint32_t pnx_entry, struct o_100139e0_0 *self, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, struct o_100139e0_0 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uint32_t t23;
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
            goto E_10014040;
        case 2:
            eax = (*out_eax);
            self = ((struct o_100139e0_0 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10014047;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1001408e;
        case 4:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10014090;
        case 5:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100140aa;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100140ba;
        case 7:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100140c5;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100140d4;
        case 9:
            eax = (*out_eax);
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100140df;
        case 10:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100140ef;
        case 11:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100140f6;
        case 12:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100140fa;
        default:
            break;
    }
    if (((uint32_t)((int16_t)self->f_4_2)) > 6u)
    {
        eax = (uint32_t)((int16_t)self->f_4_2);
        goto L_100140fa;
    }
    eax = (uint32_t)((int16_t)self->f_4_2);
E_10014040:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_10014047;
        case 3:
            goto L_10014090;
        case 4:
            goto L_100140aa;
        case 5:
            goto L_100140c5;
        case 1:
            ;
        case 2:
            edx = in_edx;
            goto L_100140d4;
        case 6:
            goto L_100140df;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10014047:;
E_10014047:;
    *out_eax = eax;
    *out_edx = in_edx;
    t11 = ((XI_AT(-8) item_data_files_open((*out_edx), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t12 = (*out_edx);
    *out_edx = t12;
    t13 = (uint32_t)menu_keytops3_fn_10239480((struct o_10239480_0 *)(*((struct o_10237730_v133 **)&g_10668c78.a_0[0].p_360)), 2u);
    t14 = (*out_edx);
    *out_edx = t14;
    {
        pnx_callee_eax = (*out_eax);
        t15 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, (*out_esi), (uintptr_t)(&g_103502e8), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t16 = (*out_edx);
    *out_edx = t16;
    t17 = g_1045666c;
    t18 = (KO_MapLocation_fn_10009640((struct o_10009640_0 *)t17, 3u, 0x80000000u, 0x3f800000u, 0u, &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
    t19 = (*out_ecx);
    t20 = (*out_edx);
    *out_edx = t20;
    {
        pnx_callee_eax = (*out_eax);
        t21 = (XI_AT(-8) Acter_ResetGlobals(0u, 0u, reg_ebx, reg_edi, reg_edi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx));
    }
    t22 = (*out_edx);
    if (((uint8_t)t21) != 0u)
    {
        eax = t21;
        edx = t22;
        goto L_100140d4;
    }
    eax = t21;
E_1001408e:;
    *out_esi = in_esi;
    return eax;
L_10014090:;
E_10014090:;
    *out_eax = eax;
    t8 = (XI_AT(-16) NT_NT_SYS_modeSet((struct o_100db170_0 *)g_103601bc, 8u, 0u, in_edx, out_edx));
    t9 = (*out_edx);
    t10 = (uint32_t)App_AdvanceSeqStep((struct o_10010ce0_0 *)self);
    *out_esi = in_esi;
    return t10 & 0xffffff00u;
L_100140aa:;
E_100140aa:;
    *out_eax = eax;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t5 = (NT_NT_SYS_modeGet((struct o_100db140_0 *)g_103601bc, &pnx_callee_eax), pnx_callee_eax);
    }
    t6 = (*out_edx);
    if (t5 != 8u)
    {
        eax = t5;
        goto L_100140ef;
    }
    eax = t5;
    edx = t6;
E_100140ba:;
    *out_eax = eax;
    t7 = (uint32_t)App_AdvanceSeqStep((struct o_10010ce0_0 *)self);
    *out_esi = in_esi;
    return t7 & 0xffffff00u;
L_100140c5:;
E_100140c5:;
    *out_eax = eax;
    t3 = (XI_AT(-16) NT_NT_SYS_modeSet((struct o_100db170_0 *)g_103601bc, 9u, 0u, in_edx, out_edx));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
L_100140d4:;
E_100140d4:;
    *out_eax = eax;
    t23 = (uint32_t)App_AdvanceSeqStep((struct o_10010ce0_0 *)self);
    *out_esi = in_esi;
    return t23 & 0xffffff00u;
L_100140df:;
E_100140df:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t2 = (NT_NT_SYS_modeGet((struct o_100db140_0 *)g_103601bc, &pnx_callee_eax), pnx_callee_eax);
    }
    if (t2 == 9u)
    {
        eax = t2;
        goto L_100140fa;
    }
    eax = t2;
L_100140ef:;
E_100140ef:;
    if (((int32_t)eax) > 200)
    {
        goto L_100140fa;
    }
E_100140f6:;
    *out_esi = in_esi;
    return (uint32_t)eax & 0xffffff00u;
L_100140fa:;
E_100140fa:;
    *out_esi = in_esi;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define App_StepGameState8(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a8) App_StepGameState8(((a0) == 0x10014040u ? 1u : (a0) == 0x10014047u ? 2u : (a0) == 0x1001408eu ? 3u : (a0) == 0x10014090u ? 4u : (a0) == 0x100140aau ? 5u : (a0) == 0x100140bau ? 6u : (a0) == 0x100140c5u ? 7u : (a0) == 0x100140d4u ? 8u : (a0) == 0x100140dfu ? 9u : (a0) == 0x100140efu ? 10u : (a0) == 0x100140f6u ? 11u : (a0) == 0x100140fau ? 12u : 0u), (struct o_100139e0_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (struct o_100139e0_0 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
