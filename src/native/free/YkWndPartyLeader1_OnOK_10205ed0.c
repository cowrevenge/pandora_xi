/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10205ed0 */
#define XI_TYPED
#include "YkWndPartyLeader1_OnOK_10205ed0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "YkWndPartyLeader1_OnOK_step_CloseDrawMenu_10205100.h"
#include "YkWndPartyLeader1_OnOK_step_SetModeFwd_102051d0.h"
#include "YkWndPartyLeader1_fn_101cc330_101cc330.h"
#include "YkWndPartyLeader1_fn_10204d50_10204d50.h"
#include "YkWndPartyLeader1_fn_10204f70_10204f70.h"
#include "YkWndPartyLeader_ConfirmChange_10204e50.h"
#include "YkWndPartyMember_OnOK_10205280.h"
#include "YkWndParty_OpenConfirmYesno_10204ee0.h"
#include "YkWndParty_Search_10204c60.h"
#include "call_gcGroupBreakupSet_stub_10205010.h"
#include "party_menu_ask_kick_10204fe0.h"
#include "party_menu_ask_leader_change_10205040.h"
#include "party_menu_open_name_search_10204ed0.h"

void YkWndPartyLeader1_OnOK(uint32_t pnx_entry, struct o_10205ed0_1 *self, uint32_t arg1, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, struct o_10205ed0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_8;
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
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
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
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            self = ((struct o_10205ed0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10205ee2;
        case 2:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10205ee9;
        case 3:
            eax = (*out_eax);
            self = ((struct o_10205ed0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10205ef3;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10205ef8;
        case 5:
            eax = (*out_eax);
            self = ((struct o_10205ed0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10205efc;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10205f01;
        case 7:
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10205f05;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10205f0d;
        case 9:
            self = ((struct o_10205ed0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10205f11;
        case 10:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10205f16;
        case 11:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10205f1a;
        case 12:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10205f2d;
        case 13:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10205f31;
        case 14:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10205f38;
        case 15:
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10205f3c;
        case 16:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10205f44;
        case 17:
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10205f48;
        case 18:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10205f50;
        case 19:
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10205f54;
        case 20:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10205f5b;
        case 21:
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10205f5f;
        case 22:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10205f72;
        case 23:
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10205f76;
        case 24:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10205f7d;
        case 25:
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10205f81;
        case 26:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10205f89;
        case 27:
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10205f8d;
        case 28:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10205f95;
        case 29:
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10205f99;
        case 30:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10205fa9;
        case 31:
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10205fad;
        case 32:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10205fb4;
        default:
            break;
    }
    if ((((uint32_t)((int16_t)arg1)) - 1u) > 0xbu)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 1u;
        edx = in_edx;
        goto L_10205fb4;
    }
E_10205ee2:;
    switch (((uint32_t)((int16_t)arg1)) - 1u)
    {
        case 0:
            goto L_10205ee9;
        case 1:
            goto L_10205f05;
        case 2:
            goto L_10205f11;
        case 3:
            goto L_10205f3c;
        case 4:
            goto L_10205f48;
        case 5:
            goto L_10205f54;
        case 6:
            goto L_10205f5f;
        case 7:
            goto L_10205f76;
        case 8:
            goto L_10205f81;
        case 9:
            goto L_10205f8d;
        case 10:
            goto L_10205f99;
        case 11:
            goto L_10205fad;
        default:
            XI_TRAP(0u, "switch");
    }
    {
        *out_eax = 0;
        return;
    }
L_10205ee9:;
E_10205ee9:;
    if (self->f_18 != 1u)
    {
        eax = self->f_18;
        goto L_10205efc;
    }
    eax = self->f_18;
E_10205ef3:;
    *out_eax = eax;
    *out_edx = in_edx;
    t30 = YkWndPartyLeader1_fn_10204f70((*out_eax), out_ecx, out_edx);
    t31 = (*out_edx);
    eax = t30;
    edx = t31;
E_10205ef8:;
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
L_10205efc:;
E_10205efc:;
    *out_eax = eax;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t32 = ((XI_AT(-8) YkWndParty_Search(0u, 0u, (uint32_t)reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t33 = (*out_edx);
    eax = t32;
    edx = t33;
E_10205f01:;
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
L_10205f05:;
E_10205f05:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 1u;
    *out_edx = in_edx;
    {
        l_8.f_0 = (uintptr_t)self;
        t28 = (YkWndPartyLeader1_fn_10204d50((void *)self, (*out_edx), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t29 = (*out_edx);
    eax = t28;
    edx = t29;
E_10205f0d:;
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
L_10205f11:;
E_10205f11:;
    *out_edx = in_edx;
    {
        pnx_callee_eax = ((uint32_t)((int16_t)arg1)) - 1u;
        t22 = (YkWndPartyLeader1_fn_101cc330(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t23 = (*out_edx);
    eax = t22;
    edx = t23;
E_10205f16:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_10205f31;
    }
E_10205f1a:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t24 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, (*out_esi), (uintptr_t)(&g_10385498), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t25 = (*out_edx);
    eax = t24;
    edx = t25;
E_10205f2d:;
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
L_10205f31:;
E_10205f31:;
    *out_edx = edx;
    t26 = ((XI_AT(-8) YkWndPartyMember_OnOK(0u, eax, (uint32_t)reg_ebp, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t27 = (*out_edx);
    eax = t26;
    edx = t27;
E_10205f38:;
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
L_10205f3c:;
E_10205f3c:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 1u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t20 = ((XI_AT(-12) party_menu_ask_leader_change((uintptr_t)self, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t21 = (*out_edx);
    eax = t20;
    edx = t21;
E_10205f44:;
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
L_10205f48:;
E_10205f48:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 1u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t18 = ((XI_AT(-12) party_menu_ask_kick((uintptr_t)self, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
E_10205f50:;
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
L_10205f54:;
E_10205f54:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 1u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t16 = (call_gcGroupBreakupSet_stub((uintptr_t)((struct o_10205ed0_1 *)(*out_ecx)), &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
    }
    t17 = (*out_edx);
    eax = t16;
    edx = t17;
E_10205f5b:;
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
L_10205f5f:;
E_10205f5f:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 1u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t14 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, (*out_esi), (uintptr_t)(&g_1038544c), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
E_10205f72:;
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
L_10205f76:;
E_10205f76:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 1u;
    *out_edx = in_edx;
    t12 = ((XI_AT(-8) YkWndPartyLeader_ConfirmChange((*out_edx), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
E_10205f7d:;
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
L_10205f81:;
E_10205f81:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 1u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t10 = ((XI_AT(-12) YkWndPartyLeader1_OnOK_step_CloseDrawMenu((struct o_10145760_0 *)self, (*out_esi), (*out_esi), &pnx_callee_eax, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
E_10205f89:;
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
L_10205f8d:;
E_10205f8d:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 1u;
    *out_edx = in_edx;
    t8 = ((XI_AT(-12) YkWndPartyLeader1_OnOK_step_SetModeFwd((struct o_1000f790_v123 *)self, (*out_edx), (*out_esi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
E_10205f95:;
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
L_10205f99:;
E_10205f99:;
    t4 = ((((uint32_t)((int16_t)arg1)) - 1u) & 0xffffff00u) | (self->f_2c == 0u);
    *out_eax = t4;
    *out_edx = ((uint32_t)in_edx & 0xffffff00u) | self->f_2c;
    t5 = self->f_2c;
    t6 = ((XI_AT(-12) YkWndParty_OpenConfirmYesno((void *)((struct o_10205ed0_1 *)(*out_ecx)), t4, (*out_eax), reg_ebx, (*out_edx), &pnx_callee_eax, &pnx_callee_ebx, out_edx)), pnx_callee_eax);
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
E_10205fa9:;
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
L_10205fad:;
E_10205fad:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 1u;
    *out_edx = in_edx;
    t2 = (XI_AT(-8) party_menu_open_name_search((*out_eax), reg_ebp, reg_ebx, reg_edi, (*out_esi), out_ecx, out_edx));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
L_10205fb4:;
E_10205fb4:;
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartyLeader1_OnOK(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a9) YkWndPartyLeader1_OnOK(((a0) == 0x10205ee2u ? 1u : (a0) == 0x10205ee9u ? 2u : (a0) == 0x10205ef3u ? 3u : (a0) == 0x10205ef8u ? 4u : (a0) == 0x10205efcu ? 5u : (a0) == 0x10205f01u ? 6u : (a0) == 0x10205f05u ? 7u : (a0) == 0x10205f0du ? 8u : (a0) == 0x10205f11u ? 9u : (a0) == 0x10205f16u ? 10u : (a0) == 0x10205f1au ? 11u : (a0) == 0x10205f2du ? 12u : (a0) == 0x10205f31u ? 13u : (a0) == 0x10205f38u ? 14u : (a0) == 0x10205f3cu ? 15u : (a0) == 0x10205f44u ? 16u : (a0) == 0x10205f48u ? 17u : (a0) == 0x10205f50u ? 18u : (a0) == 0x10205f54u ? 19u : (a0) == 0x10205f5bu ? 20u : (a0) == 0x10205f5fu ? 21u : (a0) == 0x10205f72u ? 22u : (a0) == 0x10205f76u ? 23u : (a0) == 0x10205f7du ? 24u : (a0) == 0x10205f81u ? 25u : (a0) == 0x10205f89u ? 26u : (a0) == 0x10205f8du ? 27u : (a0) == 0x10205f95u ? 28u : (a0) == 0x10205f99u ? 29u : (a0) == 0x10205fa9u ? 30u : (a0) == 0x10205fadu ? 31u : (a0) == 0x10205fb4u ? 32u : 0u), (struct o_10205ed0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (struct o_10205ed0_1 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
