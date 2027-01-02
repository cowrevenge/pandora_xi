/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10205da0 */
#define XI_TYPED
#include "YkWndPartyLeader1_fn_10205da0_10205da0.h"
#include "YkWndPartyLeader1_OnOK_step_CloseDrawMenu_10205100.h"
#include "YkWndPartyLeader1_OnOK_step_SetModeFwd_102051d0.h"
#include "YkWndPartyLeader1_fn_10204d50_10204d50.h"
#include "YkWndPartyMember_OnOK_10205280.h"
#include "YkWndParty_OpenConfirmYesno_10204ee0.h"
#include "call_gcGroupLeaveSet_stub_10204f90.h"
#include "party_menu_open_name_search_10204ed0.h"

uintptr_t YkWndPartyLeader1_fn_10205da0(struct o_10205da0_0 *self, uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    if ((((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x4)))) - 1u) > 6u)
    {
        eax = ((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x4)))) - 1u;
        edx = in_edx;
        goto L_10205df3;
    }
    eax = ((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x4)))) - 1u;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_10205db2;
        case 1:
            goto L_10205dbb;
        case 2:
            goto L_10205dc3;
        case 3:
            goto L_10205dcb;
        case 4:
            goto L_10205dd4;
        case 5:
            goto L_10205ddd;
        case 6:
            goto L_10205dee;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10205db2:;
    arg_0x4 = (uintptr_t)self;
    return (YkWndPartyLeader1_fn_10204d50((void *)self, in_edx, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
L_10205dbb:;
    *out_edx = in_edx;
    t7 = ((XI_AT(-4) YkWndPartyMember_OnOK(0u, eax, reg_ebp, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t8 = (*out_edx);
    *out_edx = t8;
    return t7;
L_10205dc3:;
    *out_eax = eax;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t5 = (call_gcGroupLeaveSet_stub(((void *)(*out_ecx)), &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
    }
    t6 = (*out_edx);
    *out_edx = t6;
    return t5;
L_10205dcb:;
    arg_0x4 = (uintptr_t)self;
    {
        pnx_callee_eax = eax;
        *out_edx = in_edx;
        return ((XI_AT(0) YkWndPartyLeader1_OnOK_step_CloseDrawMenu((struct o_10145760_0 *)((struct o_10205da0_0 *)arg_0x4), reg_esi, reg_esi, &pnx_callee_eax, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
L_10205dd4:;
    arg_0x4 = (uintptr_t)self;
    return ((XI_AT(0) YkWndPartyLeader1_OnOK_step_SetModeFwd((struct o_1000f790_v123 *)((struct o_10205da0_0 *)arg_0x4), in_edx, reg_esi, &pnx_callee_eax, out_edx)), pnx_callee_eax);
L_10205ddd:;
    t4 = ((uint32_t)eax & 0xffffff00u) | (self->f_2c == 0u);
    arg_0x4 = t4;
    return ((XI_AT(0) YkWndParty_OpenConfirmYesno((void *)self, arg_0x4, t4, reg_ebx, in_edx, &pnx_callee_eax, &pnx_callee_ebx, out_edx)), pnx_callee_eax);
L_10205dee:;
    *out_eax = eax;
    *out_edx = in_edx;
    t2 = (XI_AT(-4) party_menu_open_name_search((*out_eax), reg_ebp, reg_ebx, reg_edi, reg_esi, out_ecx, out_edx));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
L_10205df3:;
    *out_edx = edx;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartyLeader1_fn_10205da0(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a2) YkWndPartyLeader1_fn_10205da0((struct o_10205da0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
