/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10205da0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPartyLeader1_fn_10205da0_10205da0.h"
#include "YkWndPartyLeader1_OnOK_step_CloseDrawMenu_10205100.h"
#include "YkWndPartyLeader1_OnOK_step_SetModeFwd_102051d0.h"
#include "YkWndPartyLeader1_fn_10204d50_10204d50.h"
#include "YkWndPartyMember_OnOK_10205280.h"
#include "YkWndParty_OpenConfirmYesno_10204ee0.h"
#include "call_gcGroupLeaveSet_stub_10204f90.h"
#include "party_menu_open_name_search_10204ed0.h"

uint32_t YkWndPartyLeader1_fn_10205da0(struct YkWndPartyLeader1 *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;

    if ((uint32_t)(int16_t)(uint16_t)arg_0x4 - 1u > 6u)
    {
        eax = (uint32_t)(int16_t)(uint16_t)arg_0x4 - 1u;
        edx = in_edx;
        goto L_10205df3;
    }
    eax = (uint32_t)(int16_t)(uint16_t)arg_0x4 - 1u;
    switch (eax)
    {
    case 0: goto L_10205db2;
    case 1: goto L_10205dbb;
    case 2: goto L_10205dc3;
    case 3: goto L_10205dcb;
    case 4: goto L_10205dd4;
    case 5: goto L_10205ddd;
    case 6: goto L_10205dee;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_10205db2: ;
    arg_0x4 = (uint32_t)(uintptr_t)(self);
    return (YkWndPartyLeader1_fn_10204d50(XI_CAST(struct YkWndPartyLeader1 *, (uint32_t)(uintptr_t)(self)), in_edx, (pnx_sp0_src - 0x0u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
L_10205dbb: ;
    *out_edx = in_edx;
    t7 = (YkWndPartyMember_OnOK(0u, eax, reg_ebp, (*out_edx), reg_esi, (pnx_sp0_src - 0x4u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t8 = (*out_edx);
    *out_edx = t8;
    return t7;
L_10205dc3: ;
    *out_eax = eax;
    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); t5 = (call_gcGroupLeaveSet_stub((*out_ecx), (pnx_sp0_src - 0x4u), &pnx_callee_eax, out_edx), pnx_callee_eax); }
    t6 = (*out_edx);
    *out_edx = t6;
    return t5;
L_10205dcb: ;
    arg_0x4 = (uint32_t)(uintptr_t)(self);
    { pnx_callee_eax = eax; *out_edx = in_edx; return (YkWndPartyLeader1_OnOK_step_CloseDrawMenu(arg_0x4, reg_esi, reg_esi, (pnx_sp0_src - 0x0u), &pnx_callee_eax, out_edx, &pnx_callee_esi), pnx_callee_eax); }
L_10205dd4: ;
    arg_0x4 = (uint32_t)(uintptr_t)(self);
    return (YkWndPartyLeader1_OnOK_step_SetModeFwd(arg_0x4, in_edx, reg_esi, (pnx_sp0_src - 0x0u), &pnx_callee_eax, out_edx), pnx_callee_eax);
L_10205ddd: ;
    t4 = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu)) == 0u;
    arg_0x4 = t4;
    return (YkWndParty_OpenConfirmYesno(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), arg_0x4, t4, reg_ebx, in_edx, (pnx_sp0_src - 0x0u), &pnx_callee_eax, &pnx_callee_ebx, out_edx), pnx_callee_eax);
L_10205dee: ;
    *out_eax = eax;
    *out_edx = in_edx;
    t2 = party_menu_open_name_search((*out_eax), reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x4u), out_ecx, out_edx);
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
L_10205df3: ;
    *out_edx = edx;
    return eax;
}
