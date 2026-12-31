/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10205da0 */
#define XI_TYPED
#include "YkWndPartyLeader1_fn_10205da0_10205da0.h"
#include "YkWndPartyLeader1_OnOK_step_SetModeFwd_102051d0.h"
#include "YkWndParty_OpenConfirmYesno_10204ee0.h"
#include "call_gcGroupLeaveSet_stub_10204f90.h"
#include "party_menu_open_name_search_10204ed0.h"

/* not converted yet: YkWndPartyLeader1_fn_10204d50 */
#ifdef XI_JUDGE32
#include "YkWndPartyLeader1_fn_10204d50_10204d50.h"
#ifdef XI_STACK
#define YkWndPartyLeader1_fn_10204d50(sp, a0, a1, a3, a4, a5) (YkWndPartyLeader1_fn_10204d50)((struct YkWndPartyLeader1 *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define YkWndPartyLeader1_fn_10204d50(sp, a0, a1, a3, a4, a5) (YkWndPartyLeader1_fn_10204d50)((struct YkWndPartyLeader1 *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void YkWndPartyLeader1_fn_10204d50(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkWndPartyLeader1_fn_10204d50(sp, ...) (YkWndPartyLeader1_fn_10204d50)(__VA_ARGS__)
#endif
/* not converted yet: YkWndPartyLeader1_OnOK_step_CloseDrawMenu */
#ifdef XI_JUDGE32
#include "YkWndPartyLeader1_OnOK_step_CloseDrawMenu_10205100.h"
#ifdef XI_STACK
#define YkWndPartyLeader1_OnOK_step_CloseDrawMenu(sp, a0, a1, a2, a4, a5, a6) (YkWndPartyLeader1_OnOK_step_CloseDrawMenu)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define YkWndPartyLeader1_OnOK_step_CloseDrawMenu(sp, a0, a1, a2, a4, a5, a6) (YkWndPartyLeader1_OnOK_step_CloseDrawMenu)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void YkWndPartyLeader1_OnOK_step_CloseDrawMenu(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkWndPartyLeader1_OnOK_step_CloseDrawMenu(sp, ...) (YkWndPartyLeader1_OnOK_step_CloseDrawMenu)(__VA_ARGS__)
#endif
/* not converted yet: YkWndPartyMember_OnOK */
#ifdef XI_JUDGE32
#include "YkWndPartyMember_OnOK_10205280.h"
#ifdef XI_STACK
#define YkWndPartyMember_OnOK(sp, a0, a1, a2, a3, a4, a6, a7, a8) (YkWndPartyMember_OnOK)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
#define YkWndPartyMember_OnOK(sp, a0, a1, a2, a3, a4, a6, a7, a8) (YkWndPartyMember_OnOK)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#endif
#else
extern void YkWndPartyMember_OnOK(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkWndPartyMember_OnOK(sp, ...) (YkWndPartyMember_OnOK)(__VA_ARGS__)
#endif
uintptr_t YkWndPartyLeader1_fn_10205da0(struct o_10205da0_0 *self, uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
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
    if ((((uint32_t)((int16_t)((uint32_t)arg_0x4))) - 1u) > 6u)
    {
        eax = ((uint32_t)((int16_t)((uint32_t)arg_0x4))) - 1u;
        edx = in_edx;
        goto L_10205df3;
    }
    eax = ((uint32_t)((int16_t)((uint32_t)arg_0x4))) - 1u;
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
            XI_TRAP(0x205dabu, "switch");
    }
    return 0;
L_10205db2:;
    arg_0x4 = (uintptr_t)self;
    YkWndPartyLeader1_fn_10204d50(0, (uintptr_t)self, in_edx, out_eax, out_ecx, out_edx);
    return (*out_eax);
L_10205dbb:;
    *out_edx = in_edx;
    t7 = (YkWndPartyMember_OnOK(-4, 0x0u, eax, 0u, (*out_edx), 0u, out_eax, out_ecx, out_edx), (*out_eax));
    t8 = (*out_edx);
    *out_edx = t8;
    return t7;
L_10205dc3:;
    *out_eax = eax;
    *out_edx = in_edx;
    t5 = (call_gcGroupLeaveSet_stub(((void *)(*out_ecx)), out_eax, out_edx), (uint32_t)(*out_eax));
    t6 = (*out_edx);
    *out_edx = t6;
    return t5;
L_10205dcb:;
    arg_0x4 = (uintptr_t)self;
    YkWndPartyLeader1_OnOK_step_CloseDrawMenu(0, (uintptr_t)self, 0u, 0u, out_eax, out_edx, &pnx_callee_esi);
    return (*out_eax);
L_10205dd4:;
    arg_0x4 = (uintptr_t)self;
    (XI_AT(0) YkWndPartyLeader1_OnOK_step_SetModeFwd((struct o_102051d0_0 *)self, in_edx, 0u, out_eax, out_edx));
    return (*out_eax);
L_10205ddd:;
    t4 = ((uint32_t)eax & 0xffffff00u) | (self->f_2c == 0u);
    arg_0x4 = t4;
    (XI_AT(0) YkWndParty_OpenConfirmYesno((void *)in_edx, (uintptr_t)self, t4, 0u, in_edx, out_eax, &pnx_callee_ebx, out_edx));
    return (*out_eax);
L_10205dee:;
    *out_eax = eax;
    *out_edx = in_edx;
    t2 = (XI_AT(-4) party_menu_open_name_search(eax, 0u, 0u, 0u, 0u, out_ecx, out_edx));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
L_10205df3:;
    *out_edx = edx;
    return eax;
}

#undef YkWndPartyLeader1_fn_10204d50
#undef YkWndPartyLeader1_OnOK_step_CloseDrawMenu
#undef YkWndPartyMember_OnOK

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartyLeader1_fn_10205da0(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a2) YkWndPartyLeader1_fn_10205da0((struct o_10205da0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
