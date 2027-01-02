/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102061e0 */
#define XI_TYPED
#include "YkWndPartyLeader1_fn_102061e0_102061e0.h"
#include "CheckPartyType_102053a0.h"
#include "YkWndPartyLeader1_OnInitialUpdatePrimitive_102054a0.h"
#include "YkWndPartyLeader1_YkWndPartyLeader1_do_GetButtonStatus_10205470.h"
#include "YkWndPartyLeader1_YkWndPartyLeader1_do_GetButtonStatus_a_10205440.h"
#include "YkWndPartyLeader1_YkWndPartyLeader1_wraps_GetPartyInfo_102053d0.h"
#include "YkWndParty_MasterCallBack_10205420.h"
#include "YkWndParty_OnDrawCalc_102056c0.h"

uintptr_t YkWndPartyLeader1_fn_102061e0(struct o_102054a0_0 *self, uint32_t arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (YkWndPartyLeader1_YkWndPartyLeader1_wraps_GetPartyInfo(&pnx_callee_eax, &reg_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        edx = t2;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        t7 = (XI_AT(-12) YkWndPartyLeader1_YkWndPartyLeader1_do_GetButtonStatus((struct o_1000f790_v123 *)self, 7u, (*out_edx), out_edx));
        t8 = (*out_edx);
        *out_edx = t8;
        {
            pnx_callee_esi = reg_esi;
            t9 = (XI_AT(-12) YkWndPartyLeader1_YkWndPartyLeader1_do_GetButtonStatus_a((struct o_1000f790_v123 *)self, (*out_eax), reg_edi, &reg_ecx, out_edx, &pnx_callee_esi, 6u));
        }
        t10 = (*out_edx);
        eax = t9;
        edx = t10;
    }
    else
    {
        eax = t1;
        edx = t2;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        {
            pnx_callee_esi = reg_esi;
            t3 = (XI_AT(-12) YkWndPartyLeader1_YkWndPartyLeader1_do_GetButtonStatus_a((struct o_1000f790_v123 *)self, (*out_eax), reg_edi, &reg_ecx, out_edx, &pnx_callee_esi, 7u));
        }
        t4 = (*out_edx);
        *out_edx = t4;
        t5 = (XI_AT(-12) YkWndPartyLeader1_YkWndPartyLeader1_do_GetButtonStatus((struct o_1000f790_v123 *)self, 6u, (*out_edx), out_edx));
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t11 = (CheckPartyType(&pnx_callee_eax, &reg_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t12 = (*out_edx);
    if (((uint8_t)t11) == 0u)
    {
        eax = t11;
        edx = t12;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        {
            pnx_callee_esi = reg_esi;
            t17 = (XI_AT(-12) YkWndPartyLeader1_YkWndPartyLeader1_do_GetButtonStatus_a((struct o_1000f790_v123 *)self, (*out_eax), reg_edi, &reg_ecx, out_edx, &pnx_callee_esi, 4u));
        }
        t18 = (*out_edx);
        *out_edx = t18;
        {
            pnx_callee_esi = reg_esi;
            t19 = (XI_AT(-12) YkWndPartyLeader1_YkWndPartyLeader1_do_GetButtonStatus_a((struct o_1000f790_v123 *)self, (*out_eax), reg_edi, &reg_ecx, out_edx, &pnx_callee_esi, 5u));
        }
        t20 = (*out_edx);
        eax = t19;
        edx = t20;
    }
    else
    {
        eax = t11;
        edx = t12;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        t13 = (XI_AT(-12) YkWndPartyLeader1_YkWndPartyLeader1_do_GetButtonStatus((struct o_1000f790_v123 *)self, 4u, (*out_edx), out_edx));
        t14 = (*out_edx);
        *out_edx = t14;
        t15 = (XI_AT(-12) YkWndPartyLeader1_YkWndPartyLeader1_do_GetButtonStatus((struct o_1000f790_v123 *)self, 5u, (*out_edx), out_edx));
        t16 = (*out_edx);
        eax = t15;
        edx = t16;
    }
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t21 = ((XI_AT(-64) YkWndParty_MasterCallBack(&pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    t22 = (*out_edx);
    if (((uint8_t)t21) == 0u)
    {
        eax = t21;
        edx = t22;
        loc_8 = 0xffffffffu;
        loc_c = 0xffffffffu;
    }
    else
    {
        eax = t21;
        edx = t22;
        loc_8 = 0x2a3u;
        loc_c = 0x265u;
    }
    *out_edx = edx;
    ((XI_AT(-20) YkWndPartyLeader1_OnInitialUpdatePrimitive(self, 8u, loc_c, loc_8, (*out_eax), reg_edi, (*out_edx), &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
    t23 = (*out_edx);
    *out_eax = arg1;
    *out_edx = t23;
    t24 = ((XI_AT(-12) YkWndParty_OnDrawCalc((struct o_102056c0_0 *)self, arg1, (uint32_t)(*out_eax), (*out_edx), &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    t25 = (*out_edx);
    *out_edx = t25;
    return t24;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartyLeader1_fn_102061e0(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) YkWndPartyLeader1_fn_102061e0((struct o_102054a0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
