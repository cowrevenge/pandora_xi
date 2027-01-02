/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001b0f0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "KzMotionQueList_KzMotionQueList_GetPrev_1001b0f0.h"
#include "ErrorReport_NoOpVarargsB_10017d30.h"
#include "KzMotionQueList_read_members_for_GetPrev_1001b1c0.h"

void KzMotionQueList_KzMotionQueList_GetPrev(uint32_t pnx_entry, struct o_1001b0f0_1 *self, struct o_1001b0f0_2 *arg1, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_1001ad00_v333 *t1;
    struct o_100141c0_0 *t2;
    struct o_1001b0f0_1 *t3;
    uintptr_t t4;
    uintptr_t t5;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((struct o_1001b0f0_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1001b0fc;
        case 2:
            eax = (*out_eax);
            self = ((struct o_1001b0f0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1001b10f;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1001b0f0_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1001b119;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1001b0f0_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1001b12c;
        default:
            break;
    }
    if ((uintptr_t)arg1 != *(uintptr_t *)((unsigned char *)self + XI_BY(0x4, 0x8)))
    {
        eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0x4, 0x8));
        goto L_1001b10f;
    }
E_1001b0fc:;
    t1 = arg1->f_4;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x4, 0x8)) = (uintptr_t)t1;
    XI_CALL_AT(-4, (uintptr_t)arg1->f_0->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 1u, (uintptr_t)1u);
    *out_esi = in_esi;
    return;
L_1001b10f:;
E_1001b10f:;
    *out_eax = eax;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t2 = (KzMotionQueList_read_members_for_GetPrev((struct o_1001b1a0_0 *)self, (uintptr_t)arg1, &pnx_callee_eax), ((struct o_100141c0_0 *)pnx_callee_eax));
    }
    t3 = ((struct o_1001b0f0_1 *)(*out_ecx));
    t4 = (*out_edx);
    if (t2 == 0)
    {
        eax = (uintptr_t)t2;
        ecx = (uintptr_t)t3;
        edx = t4;
        goto L_1001b12c;
    }
    eax = (uintptr_t)t2;
E_1001b119:;
    t5 = (uintptr_t)arg1->f_4;
    ((struct o_1001af60_v5 *)eax)->f_4 = t5;
    XI_CALL_AT(-4, (uintptr_t)arg1->f_0->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 1u, (uintptr_t)1u);
    *out_esi = in_esi;
    return;
L_1001b12c:;
E_1001b12c:;
    ErrorReport_NoOpVarargsB();
    *out_esi = in_esi;
    return;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzMotionQueList_KzMotionQueList_GetPrev(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) KzMotionQueList_KzMotionQueList_GetPrev(((a0) == 0x1001b0fcu ? 1u : (a0) == 0x1001b10fu ? 2u : (a0) == 0x1001b119u ? 3u : (a0) == 0x1001b12cu ? 4u : 0u), (struct o_1001b0f0_1 *)(uintptr_t)(a1), (struct o_1001b0f0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
