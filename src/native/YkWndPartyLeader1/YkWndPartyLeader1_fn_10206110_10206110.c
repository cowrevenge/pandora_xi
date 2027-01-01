/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10206110.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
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

uint32_t YkWndPartyLeader1_fn_10206110(struct YkWndPartyLeader1 *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if ((uint32_t)(int16_t)(uint16_t)arg_0x4 - 1u > 0xbu)
    {
        eax = (uint32_t)(int16_t)(uint16_t)arg_0x4 - 1u;
        edx = in_edx;
        goto L_1020619f;
    }
    eax = (uint32_t)(int16_t)(uint16_t)arg_0x4 - 1u;
    switch (eax)
    {
    case 0: goto L_10206126;
    case 1: goto L_1020613c;
    case 2: goto L_10206145;
    case 3: goto L_1020614d;
    case 4: goto L_10206156;
    case 5: goto L_1020615f;
    case 6: goto L_10206167;
    case 7: goto L_1020616f;
    case 8: goto L_10206177;
    case 9: goto L_10206180;
    case 10: goto L_10206189;
    case 11: goto L_1020619a;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_10206126: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) != 1u) goto L_10206134;
    *out_eax = eax;
    *out_edx = in_edx;
    t13 = YkWndPartyLeader1_fn_10204f70((*out_eax), (pnx_sp0_src - 0x4u), out_ecx, out_edx);
    t14 = (*out_edx);
    *out_edx = t14;
    return t13;
L_10206134: ;
    *out_eax = eax;
    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); t15 = (YkWndParty_Search(0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_esi, (pnx_sp0_src - 0x4u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t16 = (*out_edx);
    *out_edx = t16;
    return t15;
L_1020613c: ;
    arg_0x4 = (uint32_t)(uintptr_t)(self);
    return (YkWndPartyLeader1_fn_10204d50(XI_CAST(struct YkWndPartyLeader1 *, (uint32_t)(uintptr_t)(self)), in_edx, (pnx_sp0_src - 0x0u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
L_10206145: ;
    *out_edx = in_edx;
    t11 = (YkWndPartyMember_OnOK(0u, eax, reg_ebp, (*out_edx), reg_esi, (pnx_sp0_src - 0x4u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t12 = (*out_edx);
    *out_edx = t12;
    return t11;
L_1020614d: ;
    arg_0x4 = (uint32_t)(uintptr_t)(self);
    { pnx_callee_eax = eax; *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)); *out_edx = in_edx; return (party_menu_ask_leader_change(arg_0x4, (pnx_sp0_src - 0x0u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
L_10206156: ;
    arg_0x4 = (uint32_t)(uintptr_t)(self);
    { pnx_callee_eax = eax; *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)); *out_edx = in_edx; return (party_menu_ask_kick(arg_0x4, (pnx_sp0_src - 0x0u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
L_1020615f: ;
    *out_eax = eax;
    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); t9 = (call_gcGroupBreakupSet_stub((*out_ecx), (pnx_sp0_src - 0x4u), &pnx_callee_eax, out_edx), pnx_callee_eax); }
    t10 = (*out_edx);
    *out_edx = t10;
    return t9;
L_10206167: ;
    *out_eax = eax;
    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); t7 = (call_gcGroupLeaveSet_stub_a((*out_ecx), (pnx_sp0_src - 0x4u), &pnx_callee_eax, out_edx), pnx_callee_eax); }
    t8 = (*out_edx);
    *out_edx = t8;
    return t7;
L_1020616f: ;
    *out_eax = eax;
    *out_edx = in_edx;
    t5 = (YkWndPartyLeader_ConfirmChange((*out_edx), (pnx_sp0_src - 0x4u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t6 = (*out_edx);
    *out_edx = t6;
    return t5;
L_10206177: ;
    arg_0x4 = (uint32_t)(uintptr_t)(self);
    { pnx_callee_eax = eax; *out_edx = in_edx; return (YkWndPartyLeader1_OnOK_step_CloseDrawMenu(arg_0x4, reg_esi, reg_esi, (pnx_sp0_src - 0x0u), &pnx_callee_eax, out_edx, &pnx_callee_esi), pnx_callee_eax); }
L_10206180: ;
    arg_0x4 = (uint32_t)(uintptr_t)(self);
    return (YkWndPartyLeader1_OnOK_step_SetModeFwd(arg_0x4, in_edx, reg_esi, (pnx_sp0_src - 0x0u), &pnx_callee_eax, out_edx), pnx_callee_eax);
L_10206189: ;
    t4 = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu)) == 0u;
    arg_0x4 = t4;
    return (YkWndParty_OpenConfirmYesno(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), arg_0x4, t4, reg_ebx, in_edx, (pnx_sp0_src - 0x0u), &pnx_callee_eax, &pnx_callee_ebx, out_edx), pnx_callee_eax);
L_1020619a: ;
    *out_eax = eax;
    *out_edx = in_edx;
    t2 = party_menu_open_name_search((*out_eax), reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x4u), out_ecx, out_edx);
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
L_1020619f: ;
    *out_edx = edx;
    return eax;
}
