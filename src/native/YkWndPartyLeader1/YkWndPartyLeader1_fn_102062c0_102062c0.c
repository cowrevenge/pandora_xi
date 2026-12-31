/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102062c0 */
#define XI_TYPED
#include "YkWndPartyLeader1_fn_102062c0_102062c0.h"
#include "YkWndPartyLeader1_YkWndPartyLeader1_do_GetButtonStatus_10205470.h"
#include "YkWndPartyLeader1_YkWndPartyLeader1_do_GetButtonStatus_a_10205440.h"
#include "YkWndPartyLeader1_YkWndPartyLeader1_wraps_GetTargetCharID_102053f0.h"

/* not converted yet: YkWndPartyLeader1_YkWndPartyLeader1_wraps_GetPartyInfo */
#ifdef XI_JUDGE32
#include "YkWndPartyLeader1_YkWndPartyLeader1_wraps_GetPartyInfo_102053d0.h"
#define YkWndPartyLeader1_YkWndPartyLeader1_wraps_GetPartyInfo(a0, a1, a2) (YkWndPartyLeader1_YkWndPartyLeader1_wraps_GetPartyInfo)((uint32_t *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void YkWndPartyLeader1_YkWndPartyLeader1_wraps_GetPartyInfo(uintptr_t *, uintptr_t *, uintptr_t *);
#endif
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
uintptr_t YkWndPartyLeader1_fn_102062c0(struct o_10205ff0_0 *self, uint32_t arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = YkWndPartyLeader1_YkWndPartyLeader1_wraps_GetTargetCharID(in_eax, in_edx);
    t2 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        edx = t2;
        *out_eax = eax;
        *out_edx = edx;
        t5 = ((XI_AT(-12) YkWndPartyLeader1_YkWndPartyLeader1_do_GetButtonStatus((struct o_10205470_0 *)self, 1u, edx, out_edx)), 0u);
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    else
    {
        eax = t1;
        edx = t2;
        *out_eax = eax;
        *out_edx = edx;
        t3 = ((XI_AT(-12) YkWndPartyLeader1_YkWndPartyLeader1_do_GetButtonStatus_a((uintptr_t)self, 1u, 0u, out_ecx, out_edx, &pnx_callee_esi)), 0u);
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
    *out_eax = eax;
    *out_edx = edx;
    t7 = (YkWndPartyLeader1_YkWndPartyLeader1_wraps_GetPartyInfo(out_eax, out_ecx, out_edx), (uint32_t)(*out_eax));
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
    ((XI_AT(-12) YkWndPartyLeader1_YkWndPartyLeader1_do_GetButtonStatus_a((uintptr_t)self, 2u, 0u, out_ecx, out_edx, &pnx_callee_esi)), 0u);
    t9 = (*out_edx);
    *out_eax = arg1;
    *out_edx = t9;
    t10 = (YkWndParty_OnDrawCalc(-12, (uintptr_t)self, arg1, eax, edx, out_eax, out_ecx, out_edx), (*out_eax));
    t11 = (*out_edx);
    *out_edx = t11;
    return t10;
L_10206300:;
    *out_edx = edx;
    ((XI_AT(-12) YkWndPartyLeader1_YkWndPartyLeader1_do_GetButtonStatus((struct o_10205470_0 *)self, 2u, edx, out_edx)), 0u);
    t12 = (*out_edx);
    *out_eax = arg1;
    *out_edx = t12;
    t13 = (YkWndParty_OnDrawCalc(-12, (uintptr_t)self, arg1, eax, edx, out_eax, out_ecx, out_edx), (*out_eax));
    t14 = (*out_edx);
    *out_edx = t14;
    return t13;
}

#undef YkWndPartyLeader1_YkWndPartyLeader1_wraps_GetPartyInfo
#undef YkWndParty_OnDrawCalc

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartyLeader1_fn_102062c0(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) YkWndPartyLeader1_fn_102062c0((struct o_10205ff0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
