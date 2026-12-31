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
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
    if ((uint32_t)(int16_t)arg_0x4 - 1u > 6u)
    {
        eax = (uint32_t)(int16_t)arg_0x4 - 1u;
        edx = in_edx;
        goto L_10205df3;
    }
    eax = (uint32_t)(int16_t)arg_0x4 - 1u;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10205df8u + eax * 4u));
    switch (t1 - XI_RD)
    {
    case 0x10205db2u: goto L_10205db2;
    case 0x10205dbbu: goto L_10205dbb;
    case 0x10205dc3u: goto L_10205dc3;
    case 0x10205dcbu: goto L_10205dcb;
    case 0x10205dd4u: goto L_10205dd4;
    case 0x10205dddu: goto L_10205ddd;
    case 0x10205deeu: goto L_10205dee;
    default: XI_TRAP(0x10205dabu, "switch");
    }
    return 0;
L_10205db2: ;
    arg_0x4 = (uint32_t)(uintptr_t)(self);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    YkWndPartyLeader1_fn_10204d50(XI_PTRP(struct YkWndPartyLeader1 *, self), in_edx, pnx_esp, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)); return (*out_eax);
L_10205dbb: ;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t7 = (YkWndPartyMember_OnOK(0u, eax, 0u, (*out_edx), 0u, (pnx_esp - 0x4u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t8 = (*out_edx);
    *out_edx = t8;
    return t7;
L_10205dc3: ;
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t5 = (call_gcGroupLeaveSet_stub((*out_ecx), (pnx_esp - 0x4u), out_eax, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t6 = (*out_edx);
    *out_edx = t6;
    return t5;
L_10205dcb: ;
    arg_0x4 = (uint32_t)(uintptr_t)(self);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    YkWndPartyLeader1_OnOK_step_CloseDrawMenu((uint32_t)(uintptr_t)(self), 0u, 0u, pnx_esp, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi); return (*out_eax);
L_10205dd4: ;
    arg_0x4 = (uint32_t)(uintptr_t)(self);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    YkWndPartyLeader1_OnOK_step_SetModeFwd((uint32_t)(uintptr_t)(self), in_edx, 0u, pnx_esp, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)); return (*out_eax);
L_10205ddd: ;
    t4 = (eax & 0xffffff00u) | (self->field_0x2c) == 0u;
    arg_0x4 = (uint32_t)(t4);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    YkWndParty_OpenConfirmYesno(XI_CAST(unsigned char *, in_edx), (uint32_t)(uintptr_t)(self), t4, 0u, in_edx, pnx_esp, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx)); return (*out_eax);
L_10205dee: ;
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = party_menu_open_name_search(eax, 0u, 0u, 0u, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
L_10205df3: ;
    *out_edx = edx;
    return eax;
}
