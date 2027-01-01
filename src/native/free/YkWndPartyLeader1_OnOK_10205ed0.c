/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10205ed0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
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

void YkWndPartyLeader1_OnOK(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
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
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x10205ee2u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10205ee2;
    case 0x10205ee9u: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10205ee9;
    case 0x10205ef3u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10205ef3;
    case 0x10205ef8u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10205ef8;
    case 0x10205efcu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10205efc;
    case 0x10205f01u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10205f01;
    case 0x10205f05u: in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10205f05;
    case 0x10205f0du: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10205f0d;
    case 0x10205f11u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10205f11;
    case 0x10205f16u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10205f16;
    case 0x10205f1au: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10205f1a;
    case 0x10205f2du: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10205f2d;
    case 0x10205f31u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10205f31;
    case 0x10205f38u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10205f38;
    case 0x10205f3cu: in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10205f3c;
    case 0x10205f44u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10205f44;
    case 0x10205f48u: in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10205f48;
    case 0x10205f50u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10205f50;
    case 0x10205f54u: in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10205f54;
    case 0x10205f5bu: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10205f5b;
    case 0x10205f5fu: in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10205f5f;
    case 0x10205f72u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10205f72;
    case 0x10205f76u: in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10205f76;
    case 0x10205f7du: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10205f7d;
    case 0x10205f81u: in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10205f81;
    case 0x10205f89u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10205f89;
    case 0x10205f8du: in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10205f8d;
    case 0x10205f95u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10205f95;
    case 0x10205f99u: in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10205f99;
    case 0x10205fa9u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10205fa9;
    case 0x10205fadu: in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10205fad;
    case 0x10205fb4u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10205fb4;
    default: break;
    }

    if ((uint32_t)(int16_t)arg1 - 1u > 0xbu)
    {
        eax = (uint32_t)(int16_t)arg1 - 1u;
        edx = in_edx;
        goto L_10205fb4;
    }
    E_10205ee2: ;
    switch ((uint32_t)(int16_t)arg1 - 1u)
    {
    case 0: goto L_10205ee9;
    case 1: goto L_10205f05;
    case 2: goto L_10205f11;
    case 3: goto L_10205f3c;
    case 4: goto L_10205f48;
    case 5: goto L_10205f54;
    case 6: goto L_10205f5f;
    case 7: goto L_10205f76;
    case 8: goto L_10205f81;
    case 9: goto L_10205f8d;
    case 10: goto L_10205f99;
    case 11: goto L_10205fad;
    default: XI_TRAP(0u, "switch");
    }
    { *out_eax = 0; return; }
L_10205ee9: ;
    E_10205ee9: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) != 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
        goto L_10205efc;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    E_10205ef3: ;
    *out_eax = eax;
    *out_edx = in_edx;
    t30 = YkWndPartyLeader1_fn_10204f70((*out_eax), (pnx_sp0_src - 0x8u), out_ecx, out_edx);
    t31 = (*out_edx);
    eax = t30;
    edx = t31;
    E_10205ef8: ;
    *out_esi = in_esi;
    *out_edx = edx;
    { *out_eax = eax; return; }
L_10205efc: ;
    E_10205efc: ;
    *out_eax = eax;
    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); t32 = (YkWndParty_Search(0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x8u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t33 = (*out_edx);
    eax = t32;
    edx = t33;
    E_10205f01: ;
    *out_esi = in_esi;
    *out_edx = edx;
    { *out_eax = eax; return; }
L_10205f05: ;
    E_10205f05: ;
    *out_eax = (uint32_t)(int16_t)arg1 - 1u;
    *out_edx = in_edx;
    { xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(uintptr_t)(self))); t28 = (YkWndPartyLeader1_fn_10204d50(XI_CAST(struct YkWndPartyLeader1 *, (uint32_t)(uintptr_t)(self)), (*out_edx), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t29 = (*out_edx);
    eax = t28;
    edx = t29;
    E_10205f0d: ;
    *out_esi = in_esi;
    *out_edx = edx;
    { *out_eax = eax; return; }
L_10205f11: ;
    E_10205f11: ;
    *out_edx = in_edx;
    { pnx_callee_eax = (uint32_t)(int16_t)arg1 - 1u; t22 = (YkWndPartyLeader1_fn_101cc330(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t23 = (*out_edx);
    eax = t22;
    edx = t23;
    E_10205f16: ;
    if ((uint8_t)eax != 0u) goto L_10205f31;
    E_10205f1a: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t24 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), in_zf, reg_ebx, reg_edi, (*out_esi), (pnx_sp0_src - 0x14u), 0x10385498u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t25 = (*out_edx);
    eax = t24;
    edx = t25;
    E_10205f2d: ;
    *out_esi = in_esi;
    *out_edx = edx;
    { *out_eax = eax; return; }
L_10205f31: ;
    E_10205f31: ;
    *out_edx = edx;
    t26 = (YkWndPartyMember_OnOK(0u, eax, reg_ebp, (*out_edx), (*out_esi), (pnx_sp0_src - 0x8u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t27 = (*out_edx);
    eax = t26;
    edx = t27;
    E_10205f38: ;
    *out_esi = in_esi;
    *out_edx = edx;
    { *out_eax = eax; return; }
L_10205f3c: ;
    E_10205f3c: ;
    *out_eax = (uint32_t)(int16_t)arg1 - 1u;
    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); t20 = (party_menu_ask_leader_change((uint32_t)(uintptr_t)(self), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t21 = (*out_edx);
    eax = t20;
    edx = t21;
    E_10205f44: ;
    *out_esi = in_esi;
    *out_edx = edx;
    { *out_eax = eax; return; }
L_10205f48: ;
    E_10205f48: ;
    *out_eax = (uint32_t)(int16_t)arg1 - 1u;
    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); t18 = (party_menu_ask_kick((uint32_t)(uintptr_t)(self), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
    E_10205f50: ;
    *out_esi = in_esi;
    *out_edx = edx;
    { *out_eax = eax; return; }
L_10205f54: ;
    E_10205f54: ;
    *out_eax = (uint32_t)(int16_t)arg1 - 1u;
    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); t16 = (call_gcGroupBreakupSet_stub((*out_ecx), (pnx_sp0_src - 0x8u), &pnx_callee_eax, out_edx), pnx_callee_eax); }
    t17 = (*out_edx);
    eax = t16;
    edx = t17;
    E_10205f5b: ;
    *out_esi = in_esi;
    *out_edx = edx;
    { *out_eax = eax; return; }
L_10205f5f: ;
    E_10205f5f: ;
    *out_eax = (uint32_t)(int16_t)arg1 - 1u;
    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); t14 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), in_zf, reg_ebx, reg_edi, (*out_esi), (pnx_sp0_src - 0x14u), 0x1038544cu, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
    E_10205f72: ;
    *out_esi = in_esi;
    *out_edx = edx;
    { *out_eax = eax; return; }
L_10205f76: ;
    E_10205f76: ;
    *out_eax = (uint32_t)(int16_t)arg1 - 1u;
    *out_edx = in_edx;
    t12 = (YkWndPartyLeader_ConfirmChange((*out_edx), (pnx_sp0_src - 0x8u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
    E_10205f7d: ;
    *out_esi = in_esi;
    *out_edx = edx;
    { *out_eax = eax; return; }
L_10205f81: ;
    E_10205f81: ;
    *out_eax = (uint32_t)(int16_t)arg1 - 1u;
    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); t10 = (YkWndPartyLeader1_OnOK_step_CloseDrawMenu((uint32_t)(uintptr_t)(self), (*out_esi), (*out_esi), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
    E_10205f89: ;
    *out_esi = in_esi;
    *out_edx = edx;
    { *out_eax = eax; return; }
L_10205f8d: ;
    E_10205f8d: ;
    *out_eax = (uint32_t)(int16_t)arg1 - 1u;
    *out_edx = in_edx;
    t8 = (YkWndPartyLeader1_OnOK_step_SetModeFwd((uint32_t)(uintptr_t)(self), (*out_edx), (*out_esi), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
    E_10205f95: ;
    *out_esi = in_esi;
    *out_edx = edx;
    { *out_eax = eax; return; }
L_10205f99: ;
    E_10205f99: ;
    t4 = ((uint32_t)(int16_t)arg1 - 1u & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu)) == 0u;
    *out_eax = t4;
    *out_edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu));
    t5 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu));
    t6 = (YkWndParty_OpenConfirmYesno(XI_CAST(unsigned char *, (*out_ecx)), t4, (*out_eax), reg_ebx, (*out_edx), (pnx_sp0_src - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, out_edx), pnx_callee_eax);
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
    E_10205fa9: ;
    *out_esi = in_esi;
    *out_edx = edx;
    { *out_eax = eax; return; }
L_10205fad: ;
    E_10205fad: ;
    *out_eax = (uint32_t)(int16_t)arg1 - 1u;
    *out_edx = in_edx;
    t2 = party_menu_open_name_search((*out_eax), reg_ebp, reg_ebx, reg_edi, (*out_esi), (pnx_sp0_src - 0x8u), out_ecx, out_edx);
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
L_10205fb4: ;
    E_10205fb4: ;
    *out_esi = in_esi;
    *out_edx = edx;
    { *out_eax = eax; return; }
}
