/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102269a0 */
#define XI_TYPED
#include "menu_abisortw_fn_102269a0_102269a0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "KaHelpMes_ClearHelpMes_102211b0.h"
#include "KaListBox_OnKeyDown_10222150.h"
#include "YmSePlayBeep_10037c50.h"
#include "YmSePlayWindowSelect_10037e90.h"
#include "menu_abisortw_fn_10226950_10226950.h"

void menu_abisortw_fn_102269a0(uint32_t pnx_entry, struct o_102269a0_1 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_esi, struct o_102269a0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102269b7;
        case 2:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102269be;
        case 3:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102269c6;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102269d1;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102269ea;
        case 6:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102269f3;
        case 7:
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10226a07;
        case 8:
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10226a0b;
        case 9:
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10226a39;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10226a4c;
        default:
            break;
    }
    if ((((uint32_t)((int16_t)arg1)) - 1u) > 7u)
    {
        goto L_10226a39;
    }
    edx = self->f_40;
E_102269b7:;
    switch (((uint32_t)((int16_t)arg1)) - 1u)
    {
        case 4:
            goto L_102269be;
        case 5:
            goto L_102269f3;
        case 7:
            goto L_10226a07;
        case 0:
            ;
        case 1:
            ;
        case 2:
            ;
        case 3:
            ;
        case 6:
            goto L_10226a39;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_102269be:;
E_102269be:;
    if (((int32_t)edx) <= 0)
    {
        goto L_10226a4c;
    }
E_102269c6:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 1u;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t10 = ((XI_AT(-8) menu_abisortw_fn_10226950((struct o_10226950_0 *)self, 0u, 0u, (uint32_t)reg_ebp, reg_ebx, (uint32_t)reg_edi, (uint32_t)(*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
    }
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (((uint8_t)t10) == 0u)
    {
        eax = t10;
        ecx = t11;
        edx = t12;
        goto L_102269ea;
    }
    eax = t10;
    ecx = t11;
    edx = t12;
E_102269d1:;
    *out_edx = edx;
    (XI_AT(-8) CTkMoneyCtrl_fn_10037b90((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t13 = (*out_edx);
    t14 = self->f_8;
    (XI_AT(-16) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t14, 1u, t14, (*out_edx), &pnx_callee_eax, out_edx));
    *out_esi = in_esi;
    return;
L_102269ea:;
E_102269ea:;
    (XI_AT(-8) YmSePlayBeep((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    *out_esi = in_esi;
    return;
L_102269f3:;
E_102269f3:;
    t9 = self->f_8;
    (XI_AT(-16) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t9, 1u, ((uint32_t)((int16_t)arg1)) - 1u, (*out_edx), &pnx_callee_eax, out_edx));
    *out_esi = in_esi;
    return;
L_10226a07:;
E_10226a07:;
    if (((int32_t)edx) <= 0)
    {
        goto L_10226a4c;
    }
E_10226a0b:;
    *out_edx = g_105781f8;
    t2 = g_105781f8;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-12) KaHelpMes_ClearHelpMes((uint32_t)t2 + 0x20u, 2u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
    }
    t3 = (*out_edx);
    t4 = ((struct o_10222ad0_v25 *)g_10667144)->f_8;
    *out_eax = g_10667144;
    t5 = g_10667144;
    t6 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t4, 0u, t3, out_edx);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    (XI_AT(-8) YmSePlayWindowSelect((void **)t7, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    *out_esi = in_esi;
    return;
L_10226a39:;
E_10226a39:;
    ((XI_AT(-16) KaListBox_OnKeyDown((uintptr_t)self, arg1, arg2, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t15 = self->f_30;
    self->f_68 = t15;
L_10226a4c:;
E_10226a4c:;
    *out_esi = in_esi;
    return;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_abisortw_fn_102269a0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) menu_abisortw_fn_102269a0(((a0) == 0x102269b7u ? 1u : (a0) == 0x102269beu ? 2u : (a0) == 0x102269c6u ? 3u : (a0) == 0x102269d1u ? 4u : (a0) == 0x102269eau ? 5u : (a0) == 0x102269f3u ? 6u : (a0) == 0x10226a07u ? 7u : (a0) == 0x10226a0bu ? 8u : (a0) == 0x10226a39u ? 9u : (a0) == 0x10226a4cu ? 10u : 0u), (struct o_102269a0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_102269a0_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
