/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001b0f0 */
#define XI_TYPED
#include "KzMotionQueList_KzMotionQueList_GetPrev_1001b0f0.h"
#include "ErrorReport_NoOpVarargsB_10017d30.h"
#include "KzMotionQueList_read_members_for_GetPrev_1001b1c0.h"

void KzMotionQueList_KzMotionQueList_GetPrev(uint32_t pnx_entry, struct o_1001b0f0_1 *self, struct o_1001b0f0_2 *arg1, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_1001b0f0_v14 *t1;
    struct o_10018310_3 *t2;
    struct o_1001b0f0_1 *t3;
    uintptr_t t4;
    uintptr_t t5;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10018310_3 *)(*out_eax));
            self = ((struct o_1001b0f0_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1001b0fc;
        case 2:
            eax = (uintptr_t)((struct o_10018310_3 *)(*out_eax));
            self = ((struct o_1001b0f0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1001b10f;
        case 3:
            eax = (uintptr_t)((struct o_10018310_3 *)(*out_eax));
            ecx = (uintptr_t)((struct o_1001b0f0_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1001b119;
        case 4:
            eax = (uintptr_t)((struct o_10018310_3 *)(*out_eax));
            ecx = (uintptr_t)((struct o_1001b0f0_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1001b12c;
        default:
            break;
    }
E_1001b0f0:;
    if ((uintptr_t)arg1 != (uintptr_t)self->a_0[0].start)
    {
        eax = (uintptr_t)self->a_0[0].start;
        goto L_1001b10f;
    }
E_1001b0fc:;
    t1 = arg1->f_4;
    self->a_0[0].start = t1;
    XI_CALL_AT(-4, (uintptr_t)arg1->f_0->f_18, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)arg1, (uintptr_t)1u);
    *out_esi = in_esi;
    return;
L_1001b10f:;
E_1001b10f:;
    *out_eax = eax;
    *out_edx = in_edx;
    t2 = (KzMotionQueList_read_members_for_GetPrev((struct o_1001b1a0_0 *)self, (uintptr_t)arg1, out_eax), ((struct o_10018310_3 *)(*out_eax)));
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
    ((struct o_1001b0f0_v30 *)eax)->f_4 = t5;
    XI_CALL_AT(-4, (uintptr_t)arg1->f_0->f_18, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)arg1, (uintptr_t)1u);
    *out_esi = in_esi;
    return;
L_1001b12c:;
E_1001b12c:;
    (ErrorReport_NoOpVarargsB(), 0u);
    *out_esi = in_esi;
    return;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzMotionQueList_KzMotionQueList_GetPrev(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) KzMotionQueList_KzMotionQueList_GetPrev(((a0) == 0x1001b0fcu ? 1u : (a0) == 0x1001b10fu ? 2u : (a0) == 0x1001b119u ? 3u : (a0) == 0x1001b12cu ? 4u : 0u), (struct o_1001b0f0_1 *)(uintptr_t)(a1), (struct o_1001b0f0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
