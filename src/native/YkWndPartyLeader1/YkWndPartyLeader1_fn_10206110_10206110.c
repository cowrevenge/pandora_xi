/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10206110 */
#define XI_TYPED
#include "YkWndPartyLeader1_fn_10206110_10206110.h"
#include "YkWndPartyLeader1_OnOK_step_CloseDrawMenu_10205100.h"
#include "YkWndPartyLeader1_OnOK_step_SetModeFwd_102051d0.h"
#include "YkWndPartyLeader1_fn_10204d50_10204d50.h"
#include "YkWndPartyLeader1_fn_10204f70_10204f70.h"
#include "YkWndPartyLeader_ConfirmChange_10204e50.h"
#include "YkWndPartyMember_OnOK_10205280.h"
#include "YkWndParty_OpenConfirmYesno_10204ee0.h"
#include "YkWndParty_Search_10204c60.h"
#include "call_gcGroupBreakupSet_stub_10205010.h"
#include "call_gcGroupLeaveSet_stub_a_10205260.h"
#include "party_menu_ask_kick_10204fe0.h"
#include "party_menu_ask_leader_change_10205040.h"
#include "party_menu_open_name_search_10204ed0.h"

uintptr_t YkWndPartyLeader1_fn_10206110(struct o_10206110_0 *self, uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    if ((((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x4)))) - 1u) > 0xbu)
    {
        eax = ((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x4)))) - 1u;
        edx = in_edx;
        goto L_1020619f;
    }
    eax = ((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x4)))) - 1u;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_10206126;
        case 1:
            goto L_1020613c;
        case 2:
            goto L_10206145;
        case 3:
            goto L_1020614d;
        case 4:
            goto L_10206156;
        case 5:
            goto L_1020615f;
        case 6:
            goto L_10206167;
        case 7:
            goto L_1020616f;
        case 8:
            goto L_10206177;
        case 9:
            goto L_10206180;
        case 10:
            goto L_10206189;
        case 11:
            goto L_1020619a;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10206126:;
    if (self->f_18 != 1u)
    {
        goto L_10206134;
    }
    *out_eax = eax;
    *out_edx = in_edx;
    t13 = YkWndPartyLeader1_fn_10204f70((*out_eax), out_ecx, out_edx);
    t14 = (*out_edx);
    *out_edx = t14;
    return t13;
L_10206134:;
    *out_eax = eax;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t15 = ((XI_AT(-4) YkWndParty_Search(0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t16 = (*out_edx);
    *out_edx = t16;
    return t15;
L_1020613c:;
    arg_0x4 = (uintptr_t)self;
    return (YkWndPartyLeader1_fn_10204d50((void *)self, in_edx, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
L_10206145:;
    *out_edx = in_edx;
    t11 = ((XI_AT(-4) YkWndPartyMember_OnOK(0u, eax, reg_ebp, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t12 = (*out_edx);
    *out_edx = t12;
    return t11;
L_1020614d:;
    arg_0x4 = (uintptr_t)self;
    {
        pnx_callee_eax = eax;
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        return ((XI_AT(0) party_menu_ask_leader_change(arg_0x4, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
L_10206156:;
    arg_0x4 = (uintptr_t)self;
    {
        pnx_callee_eax = eax;
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        return ((XI_AT(0) party_menu_ask_kick(arg_0x4, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
L_1020615f:;
    *out_eax = eax;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t9 = (call_gcGroupBreakupSet_stub((uintptr_t)((void *)(*out_ecx)), &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
    }
    t10 = (*out_edx);
    *out_edx = t10;
    return t9;
L_10206167:;
    *out_eax = eax;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t7 = (call_gcGroupLeaveSet_stub_a(((void *)(*out_ecx)), &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    t8 = (*out_edx);
    *out_edx = t8;
    return t7;
L_1020616f:;
    *out_eax = eax;
    *out_edx = in_edx;
    t5 = ((XI_AT(-4) YkWndPartyLeader_ConfirmChange((*out_edx), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t6 = (*out_edx);
    *out_edx = t6;
    return t5;
L_10206177:;
    arg_0x4 = (uintptr_t)self;
    {
        pnx_callee_eax = eax;
        *out_edx = in_edx;
        return ((XI_AT(0) YkWndPartyLeader1_OnOK_step_CloseDrawMenu((struct o_10145760_0 *)((struct o_10206110_0 *)arg_0x4), reg_esi, reg_esi, &pnx_callee_eax, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
L_10206180:;
    arg_0x4 = (uintptr_t)self;
    return ((XI_AT(0) YkWndPartyLeader1_OnOK_step_SetModeFwd((struct o_1000f790_v123 *)((struct o_10206110_0 *)arg_0x4), in_edx, reg_esi, &pnx_callee_eax, out_edx)), pnx_callee_eax);
L_10206189:;
    t4 = ((uint32_t)eax & 0xffffff00u) | (self->f_2c == 0u);
    arg_0x4 = t4;
    return ((XI_AT(0) YkWndParty_OpenConfirmYesno((void *)self, arg_0x4, t4, reg_ebx, in_edx, &pnx_callee_eax, &pnx_callee_ebx, out_edx)), pnx_callee_eax);
L_1020619a:;
    *out_eax = eax;
    *out_edx = in_edx;
    t2 = (XI_AT(-4) party_menu_open_name_search((*out_eax), reg_ebp, reg_ebx, reg_edi, reg_esi, out_ecx, out_edx));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
L_1020619f:;
    *out_edx = edx;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartyLeader1_fn_10206110(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a2) YkWndPartyLeader1_fn_10206110((struct o_10206110_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
