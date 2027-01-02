/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b5510 */
#define XI_TYPED
#include "XiEvent_XiEvent_KillEntityLastAction_100b5510.h"
#include "CXiSkeletonActor_IsReadCompleteBody_100d12d0.h"
#include "CXiSkeletonActor_ReleaseListEntriesMatching_100d44b0.h"
#include "XiAtelBuff_KillLastAction_10087d40.h"
#include "XiEvent_GetActorIndex_100afb00.h"
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"

uint32_t XiEvent_XiEvent_KillEntityLastAction(struct o_100b0380_0 *self, uint32_t arg1, uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    uintptr_t l_c;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uintptr_t *ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_10.f_0 = in_ebp;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    l_1c.f_0 = (uintptr_t)(&l_c);
    l_20.f_0 = (uintptr_t)(&l_4);
    l_24.f_0 = 1u;
    *out_edx = in_edx;
    t1 = (XiEvent_XiEvent_get_operand_value((struct o_100afac0_0 *)self, 1u, &pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_edx);
    l_24.f_0 = t1;
    t3 = (XI_AT(-40) XiEvent_GetActorIndex(0u, (struct o_100afb00_1 *)self, t1, (struct o_10005a40_v6732 *)(&l_4), (struct o_100af180_3 *)(&l_c), t2, (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi));
    if (((uint8_t)t3) != 1u)
    {
        eax = t3;
        goto L_100b559f;
    }
    if (g_10480af0.a_0[(uint16_t)l_c] == 0)
    {
        eax = g_10480af0.a_0[(uint16_t)l_c];
        goto L_100b559f;
    }
    eax = g_10480af0.a_0[(uint16_t)l_c];
    ebp = &g_10480af0.a_0[(uint16_t)l_c];
    t4 = ((struct o_10077950_v12 *)eax)->f_74;
    l_c = t4;
    if (((struct o_10077950_v12 *)eax)->f_78 != l_4.f_0)
    {
        goto L_100b559f;
    }
    t5 = ((struct o_10077950_v12 *)eax)->f_120_4;
    if (!(((uint32_t)t5 >> 9u) & 1u))
    {
        goto L_100b559f;
    }
    ecx = t5;
    edx = (uint32_t)t5 >> 9u;
    if (!(((uint32_t)ecx >> 7u) & 1u))
    {
        goto L_100b559f;
    }
    t6 = ((struct o_10077950_v12 *)eax)->f_a0;
    *out_edx = edx;
    t7 = (XI_AT(-28) CXiSkeletonActor_IsReadCompleteBody((struct o_100d12d0_0 *)t6, eax, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t8 = (*out_edx);
    if (((uint8_t)t7) == 0u)
    {
        eax = t7;
        goto L_100b55bc;
    }
    eax = t7;
    edx = t8;
    edi = t6;
    *out_eax = eax;
    *out_edx = edx;
    t9 = (XI_AT(-28) XiAtelBuff_KillLastAction((struct o_10087d40_0 *)ebp[0], (*out_eax), &pnx_callee_eax));
    t10 = (*out_edx);
    l_1c.f_0 = 2u;
    t11 = (XI_AT(-32) CXiSkeletonActor_ReleaseListEntriesMatching((struct o_100d44b0_0 *)edi, 2u, (*out_eax), (*out_edx), &pnx_callee_eax, out_edx));
    eax = t11;
L_100b559f:;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 5u));
    self->f_25a = (uint8_t)((uint8_t)arg1);
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100b55bc:;
    self->f_25a = (uint8_t)1u;
    *out_esi = l_14.f_0;
    *out_edi = l_18.f_0;
    *out_ebp = l_10.f_0;
    return (uint32_t)eax & 0xffffff00u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_4
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_XiEvent_KillEntityLastAction(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a6) XiEvent_XiEvent_KillEntityLastAction((struct o_100b0380_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
