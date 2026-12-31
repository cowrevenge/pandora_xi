/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102061e0 */
#define XI_TYPED
#include "YkWndPartyLeader1_fn_102061e0_102061e0.h"
#include "YkWndPartyLeader1_OnInitialUpdatePrimitive_102054a0.h"
#include "YkWndPartyLeader1_YkWndPartyLeader1_do_GetButtonStatus_10205470.h"
#include "YkWndPartyLeader1_YkWndPartyLeader1_do_GetButtonStatus_a_10205440.h"

/* not converted yet: CheckPartyType */
#ifdef XI_JUDGE32
#include "CheckPartyType_102053a0.h"
#define CheckPartyType(a0, a1, a2) (CheckPartyType)((uint32_t *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void CheckPartyType(uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: YkWndPartyLeader1_YkWndPartyLeader1_wraps_GetPartyInfo */
#ifdef XI_JUDGE32
#include "YkWndPartyLeader1_YkWndPartyLeader1_wraps_GetPartyInfo_102053d0.h"
#define YkWndPartyLeader1_YkWndPartyLeader1_wraps_GetPartyInfo(a0, a1, a2) (YkWndPartyLeader1_YkWndPartyLeader1_wraps_GetPartyInfo)((uint32_t *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void YkWndPartyLeader1_YkWndPartyLeader1_wraps_GetPartyInfo(uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: YkWndParty_MasterCallBack */
#ifdef XI_JUDGE32
#include "YkWndParty_MasterCallBack_10205420.h"
#define YkWndParty_MasterCallBack(a0, a1, a2) (YkWndParty_MasterCallBack)((uint32_t *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void YkWndParty_MasterCallBack(uintptr_t *, uintptr_t *, uintptr_t *);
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
uintptr_t YkWndPartyLeader1_fn_102061e0(struct o_10205ff0_0 *self, uint32_t arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = (YkWndPartyLeader1_YkWndPartyLeader1_wraps_GetPartyInfo(out_eax, &pnx_callee_ecx, out_edx), (uint32_t)(*out_eax));
    t2 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        edx = t2;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        t7 = ((XI_AT(-12) YkWndPartyLeader1_YkWndPartyLeader1_do_GetButtonStatus((struct o_10205470_0 *)self, 7u, edx, out_edx)), 0u);
        t8 = (*out_edx);
        *out_edx = t8;
        t9 = ((XI_AT(-12) YkWndPartyLeader1_YkWndPartyLeader1_do_GetButtonStatus_a((uintptr_t)self, 6u, 0u, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), 0u);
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
        t3 = ((XI_AT(-12) YkWndPartyLeader1_YkWndPartyLeader1_do_GetButtonStatus_a((uintptr_t)self, 7u, 0u, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), 0u);
        t4 = (*out_edx);
        *out_edx = t4;
        t5 = ((XI_AT(-12) YkWndPartyLeader1_YkWndPartyLeader1_do_GetButtonStatus((struct o_10205470_0 *)self, 6u, edx, out_edx)), 0u);
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    *out_eax = eax;
    *out_edx = edx;
    t11 = (CheckPartyType(out_eax, &pnx_callee_ecx, out_edx), (uint32_t)(*out_eax));
    t12 = (*out_edx);
    if (((uint8_t)t11) == 0u)
    {
        eax = t11;
        edx = t12;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        t17 = ((XI_AT(-12) YkWndPartyLeader1_YkWndPartyLeader1_do_GetButtonStatus_a((uintptr_t)self, 4u, 0u, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), 0u);
        t18 = (*out_edx);
        *out_edx = t18;
        t19 = ((XI_AT(-12) YkWndPartyLeader1_YkWndPartyLeader1_do_GetButtonStatus_a((uintptr_t)self, 5u, 0u, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), 0u);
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
        t13 = ((XI_AT(-12) YkWndPartyLeader1_YkWndPartyLeader1_do_GetButtonStatus((struct o_10205470_0 *)self, 4u, edx, out_edx)), 0u);
        t14 = (*out_edx);
        *out_edx = t14;
        t15 = ((XI_AT(-12) YkWndPartyLeader1_YkWndPartyLeader1_do_GetButtonStatus((struct o_10205470_0 *)self, 5u, edx, out_edx)), 0u);
        t16 = (*out_edx);
        eax = t15;
        edx = t16;
    }
    *out_eax = eax;
    *out_edx = edx;
    t21 = (YkWndParty_MasterCallBack(out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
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
    ((XI_AT(-20) YkWndPartyLeader1_OnInitialUpdatePrimitive((struct o_102054a0_0 *)self, 8u, loc_c, loc_8, (uint32_t)eax, 0u, edx, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx)), (*out_eax));
    t23 = (*out_edx);
    *out_eax = arg1;
    *out_edx = t23;
    t24 = (YkWndParty_OnDrawCalc(-12, (uintptr_t)self, arg1, (uint32_t)eax, edx, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
    t25 = (*out_edx);
    *out_edx = t25;
    return t24;
}

#undef CheckPartyType
#undef YkWndPartyLeader1_YkWndPartyLeader1_wraps_GetPartyInfo
#undef YkWndParty_MasterCallBack
#undef YkWndParty_OnDrawCalc

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartyLeader1_fn_102061e0(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) YkWndPartyLeader1_fn_102061e0((struct o_10205ff0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
