/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10205ff0 */
#define XI_TYPED
#include "YkWndPartyLeader1_YkWndPartyLeader1_OnDrawCalc_10205ff0.h"
#include "CheckPartyType_102053a0.h"
#include "YkWndPartyLeader1_OnInitialUpdatePrimitive_102054a0.h"
#include "YkWndPartyLeader1_YkWndPartyLeader1_do_GetButtonStatus_10205470.h"
#include "YkWndPartyLeader1_YkWndPartyLeader1_do_GetButtonStatus_a_10205440.h"
#include "YkWndPartyLeader1_YkWndPartyLeader1_wraps_GetPartyInfo_102053d0.h"
#include "YkWndPartyLeader1_YkWndPartyLeader1_wraps_GetTargetCharID_102053f0.h"
#include "YkWndParty_MasterCallBack_10205420.h"

/* not converted yet: YkWndParty_OnDrawCalc */
#ifdef XI_JUDGE32
#include "YkWndParty_OnDrawCalc_102056c0.h"
#ifdef XI_STACK
#define YkWndParty_OnDrawCalc(sp, a0, a1, a2, a3, a5, a6, a7) (YkWndParty_OnDrawCalc)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
#define YkWndParty_OnDrawCalc(sp, a0, a1, a2, a3, a5, a6, a7) (YkWndParty_OnDrawCalc)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#endif
#else
extern void YkWndParty_OnDrawCalc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkWndParty_OnDrawCalc(sp, ...) (YkWndParty_OnDrawCalc)(__VA_ARGS__)
#endif
uintptr_t YkWndPartyLeader1_YkWndPartyLeader1_OnDrawCalc(struct o_102054a0_0 *self, uint32_t arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t loc_8;
    uint32_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (YkWndPartyLeader1_YkWndPartyLeader1_wraps_GetPartyInfo(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t2 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        eax = t1;
        edx = t2;
        goto L_10206012;
    }
    eax = t1;
    edx = t2;
    t3 = YkWndPartyLeader1_YkWndPartyLeader1_wraps_GetTargetCharID(eax, edx);
    t4 = (*out_edx);
    if (((uint8_t)t3) != 0u)
    {
        eax = t3;
        edx = t4;
        goto L_10206012;
    }
    eax = t3;
    edx = t4;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t5 = (XI_AT(-12) YkWndPartyLeader1_YkWndPartyLeader1_do_GetButtonStatus((struct o_1000f790_v123 *)self, 7u, (*out_edx), out_edx));
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
L_1020601b:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t9 = (YkWndPartyLeader1_YkWndPartyLeader1_wraps_GetPartyInfo(&pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t10 = (*out_edx);
    if (((uint8_t)t9) == 0u)
    {
        eax = t9;
        edx = t10;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        {
            l_8.f_0 = 6u;
            pnx_callee_esi = reg_esi;
            (XI_AT(-12) YkWndPartyLeader1_YkWndPartyLeader1_do_GetButtonStatus_a((uintptr_t)self, (*out_eax), reg_edi, out_ecx, out_edx, &pnx_callee_esi));
            t13 = 0u;
        }
        t14 = (*out_edx);
        eax = t13;
        edx = t14;
    }
    else
    {
        eax = t9;
        edx = t10;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        t11 = (XI_AT(-12) YkWndPartyLeader1_YkWndPartyLeader1_do_GetButtonStatus((struct o_1000f790_v123 *)self, 6u, (*out_edx), out_edx));
        t12 = (*out_edx);
        eax = t11;
        edx = t12;
    }
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t15 = (CheckPartyType(&pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t16 = (*out_edx);
    if (((uint8_t)t15) == 0u)
    {
        eax = t15;
        edx = t16;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        {
            l_8.f_0 = 4u;
            pnx_callee_esi = reg_esi;
            (XI_AT(-12) YkWndPartyLeader1_YkWndPartyLeader1_do_GetButtonStatus_a((uintptr_t)self, (*out_eax), reg_edi, out_ecx, out_edx, &pnx_callee_esi));
            t21 = 0u;
        }
        t22 = (*out_edx);
        *out_edx = t22;
        {
            l_8.f_0 = 5u;
            pnx_callee_esi = reg_esi;
            (XI_AT(-12) YkWndPartyLeader1_YkWndPartyLeader1_do_GetButtonStatus_a((uintptr_t)self, (*out_eax), reg_edi, out_ecx, out_edx, &pnx_callee_esi));
            t23 = 0u;
        }
        t24 = (*out_edx);
        eax = t23;
        edx = t24;
    }
    else
    {
        eax = t15;
        edx = t16;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        t17 = (XI_AT(-12) YkWndPartyLeader1_YkWndPartyLeader1_do_GetButtonStatus((struct o_1000f790_v123 *)self, 4u, (*out_edx), out_edx));
        t18 = (*out_edx);
        *out_edx = t18;
        t19 = (XI_AT(-12) YkWndPartyLeader1_YkWndPartyLeader1_do_GetButtonStatus((struct o_1000f790_v123 *)self, 5u, (*out_edx), out_edx));
        t20 = (*out_edx);
        eax = t19;
        edx = t20;
    }
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t25 = (YkWndParty_MasterCallBack(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t26 = (*out_edx);
    if (((uint8_t)t25) == 0u)
    {
        eax = t25;
        edx = t26;
        loc_8 = 0xffffffffu;
        loc_c = 0xffffffffu;
    }
    else
    {
        eax = t25;
        edx = t26;
        loc_8 = 0x2a3u;
        loc_c = 0x265u;
    }
    *out_edx = edx;
    ((XI_AT(-20) YkWndPartyLeader1_OnInitialUpdatePrimitive(self, 8u, loc_c, loc_8, (*out_eax), reg_edi, (*out_edx), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
    t27 = (*out_edx);
    *out_eax = arg1;
    *out_edx = t27;
    t28 = (YkWndParty_OnDrawCalc(-12, (uintptr_t)self, arg1, (*out_eax), (*out_edx), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t29 = (*out_edx);
    *out_edx = t29;
    return t28;
L_10206012:;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_8.f_0 = 7u;
        pnx_callee_esi = reg_esi;
        (XI_AT(-12) YkWndPartyLeader1_YkWndPartyLeader1_do_GetButtonStatus_a((uintptr_t)self, (*out_eax), reg_edi, out_ecx, out_edx, &pnx_callee_esi));
        t7 = 0u;
    }
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
    goto L_1020601b;
    return 0u;
}

#undef YkWndParty_OnDrawCalc
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartyLeader1_YkWndPartyLeader1_OnDrawCalc(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) YkWndPartyLeader1_YkWndPartyLeader1_OnDrawCalc((struct o_102054a0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
