/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102062c0 */
#define XI_TYPED
#include "YkWndPartyLeader1_fn_102062c0_102062c0.h"
#include "YkWndPartyLeader1_YkWndPartyLeader1_do_GetButtonStatus_10205470.h"
#include "YkWndPartyLeader1_YkWndPartyLeader1_do_GetButtonStatus_a_10205440.h"
#include "YkWndPartyLeader1_YkWndPartyLeader1_wraps_GetPartyInfo_102053d0.h"
#include "YkWndPartyLeader1_YkWndPartyLeader1_wraps_GetTargetCharID_102053f0.h"
#include "YkWndParty_OnDrawCalc_102056c0.h"

uint32_t YkWndPartyLeader1_fn_102062c0(struct x_CTkMyRoom2 *self, uint32_t arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = YkWndPartyLeader1_YkWndPartyLeader1_wraps_GetTargetCharID(in_eax, in_edx);
    t2 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        edx = t2;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        t5 = (XI_AT(-12) YkWndPartyLeader1_YkWndPartyLeader1_do_GetButtonStatus((struct o_1000f790_v123 *)self, 1u, (*out_edx), out_edx));
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    else
    {
        eax = t1;
        edx = t2;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        {
            pnx_callee_esi = reg_esi;
            t3 = (XI_AT(-12) YkWndPartyLeader1_YkWndPartyLeader1_do_GetButtonStatus_a((struct o_1000f790_v123 *)self, (*out_eax), reg_edi, out_ecx, out_edx, &pnx_callee_esi, 1u));
        }
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t7 = (YkWndPartyLeader1_YkWndPartyLeader1_wraps_GetPartyInfo(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t8 = (*out_edx);
    if (((uint8_t)t7) == 0u)
    {
        eax = t7;
        edx = t8;
        goto L_10206300;
    }
    eax = t7;
    edx = t8;
    *out_edx = edx;
    {
        pnx_callee_esi = reg_esi;
        (XI_AT(-12) YkWndPartyLeader1_YkWndPartyLeader1_do_GetButtonStatus_a((struct o_1000f790_v123 *)self, (*out_eax), reg_edi, out_ecx, out_edx, &pnx_callee_esi, 2u));
    }
    t9 = (*out_edx);
    *out_eax = arg1;
    *out_edx = t9;
    t10 = ((XI_AT(-12) YkWndParty_OnDrawCalc((struct o_102056c0_0 *)self, arg1, (uint32_t)(*out_eax), (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t11 = (*out_edx);
    *out_edx = t11;
    return t10;
L_10206300:;
    *out_edx = edx;
    (XI_AT(-12) YkWndPartyLeader1_YkWndPartyLeader1_do_GetButtonStatus((struct o_1000f790_v123 *)self, 2u, (*out_edx), out_edx));
    t12 = (*out_edx);
    *out_eax = arg1;
    *out_edx = t12;
    t13 = ((XI_AT(-12) YkWndParty_OnDrawCalc((struct o_102056c0_0 *)self, arg1, (uint32_t)(*out_eax), (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t14 = (*out_edx);
    *out_edx = t14;
    return t13;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartyLeader1_fn_102062c0(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) YkWndPartyLeader1_fn_102062c0((struct x_CTkMyRoom2 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
