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
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx = in_edx;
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
    if ((uint32_t)(int16_t)arg_0x4 - 1u > 0xbu)
    {
        eax = (uint32_t)(int16_t)arg_0x4 - 1u;
        edx = in_edx;
        goto L_1020619f;
    }
    eax = (uint32_t)(int16_t)arg_0x4 - 1u;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x102061a4u + eax * 4u));
    switch (t1 - XI_RD)
    {
    case 0x10206126u: goto L_10206126;
    case 0x1020613cu: goto L_1020613c;
    case 0x10206145u: goto L_10206145;
    case 0x1020614du: goto L_1020614d;
    case 0x10206156u: goto L_10206156;
    case 0x1020615fu: goto L_1020615f;
    case 0x10206167u: goto L_10206167;
    case 0x1020616fu: goto L_1020616f;
    case 0x10206177u: goto L_10206177;
    case 0x10206180u: goto L_10206180;
    case 0x10206189u: goto L_10206189;
    case 0x1020619au: goto L_1020619a;
    default: XI_TRAP(0x1020611fu, "switch");
    }
    return 0;
L_10206126: ;
    if ((self->field_0x18) != 1u) goto L_10206134;
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t13 = (YkWndPartyLeader1_fn_10204f70(eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t14 = (*out_edx);
    *out_edx = t14;
    return t13;
L_10206134: ;
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t15 = (YkWndParty_Search(0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, (pnx_esp - 0x4u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t16 = (*out_edx);
    *out_edx = t16;
    return t15;
L_1020613c: ;
    arg_0x4 = (uint32_t)(uintptr_t)(self);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    YkWndPartyLeader1_fn_10204d50(XI_PTRP(struct YkWndPartyLeader1 *, self), in_edx, pnx_esp, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)); return (*out_eax);
L_10206145: ;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t11 = (YkWndPartyMember_OnOK(0u, eax, 0u, (*out_edx), 0u, (pnx_esp - 0x4u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t12 = (*out_edx);
    *out_edx = t12;
    return t11;
L_1020614d: ;
    arg_0x4 = (uint32_t)(uintptr_t)(self);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    party_menu_ask_leader_change((uint32_t)(uintptr_t)(self), pnx_esp, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)); return (*out_eax);
L_10206156: ;
    arg_0x4 = (uint32_t)(uintptr_t)(self);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    party_menu_ask_kick((uint32_t)(uintptr_t)(self), pnx_esp, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)); return (*out_eax);
L_1020615f: ;
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t9 = (call_gcGroupBreakupSet_stub((*out_ecx), (pnx_esp - 0x4u), out_eax, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t10 = (*out_edx);
    *out_edx = t10;
    return t9;
L_10206167: ;
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t7 = (call_gcGroupLeaveSet_stub_a((*out_ecx), (pnx_esp - 0x4u), out_eax, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t8 = (*out_edx);
    *out_edx = t8;
    return t7;
L_1020616f: ;
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t5 = (YkWndPartyLeader_ConfirmChange(edx, (pnx_esp - 0x4u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t6 = (*out_edx);
    *out_edx = t6;
    return t5;
L_10206177: ;
    arg_0x4 = (uint32_t)(uintptr_t)(self);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    YkWndPartyLeader1_OnOK_step_CloseDrawMenu((uint32_t)(uintptr_t)(self), 0u, 0u, pnx_esp, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi); return (*out_eax);
L_10206180: ;
    arg_0x4 = (uint32_t)(uintptr_t)(self);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    YkWndPartyLeader1_OnOK_step_SetModeFwd((uint32_t)(uintptr_t)(self), in_edx, 0u, pnx_esp, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)); return (*out_eax);
L_10206189: ;
    t4 = (eax & 0xffffff00u) | (self->field_0x2c) == 0u;
    arg_0x4 = (uint32_t)(t4);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    YkWndParty_OpenConfirmYesno(XI_CAST(unsigned char *, in_edx), (uint32_t)(uintptr_t)(self), t4, 0u, in_edx, pnx_esp, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx)); return (*out_eax);
L_1020619a: ;
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = party_menu_open_name_search(eax, 0u, 0u, 0u, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
L_1020619f: ;
    *out_edx = edx;
    return eax;
}
