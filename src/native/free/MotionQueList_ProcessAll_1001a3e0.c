/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001a3e0 */
#define XI_TYPED
#include "MotionQueList_ProcessAll_1001a3e0.h"
#include "KzMotionQueList_KzMotionQueList_CheckStatusQue_1001b2e0.h"
#include "KzMotionQueList_NotifyAll_1001b1f0.h"
#include "KzMotionQueList_set_weight_const_1001ac40.h"

void MotionQueList_ProcessAll(struct o_1001a3e0_0 *self, struct o_1001a3e0_1 *arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    eax = in_eax;
    edx = in_edx;
    esi = 6u;
    edi = (uintptr_t)(&self->a_78[0]);
L_1001a3ef:;
    *out_edx = edx;
    t1 = ((XI_AT(-24) KzMotionQueList_KzMotionQueList_CheckStatusQue((struct o_1001b1a0_0 *)((struct o_1001a3e0_v3 *)edi), (struct o_1001b2e0_1 *)arg1, esi, eax, 0u, 0u, (uintptr_t)((struct o_1001a3e0_v3 *)edi), (*out_edx), esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (KzMotionQueList_set_weight_const((struct o_1001ac40_0 *)((struct o_1001a3e0_v3 *)edi)), 0u);
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = ((XI_AT(-24) KzMotionQueList_NotifyAll((struct o_1001b1f0_0 *)((struct o_1001a3e0_v3 *)edi), (struct o_1001b1f0_1 *)arg1, esi, edx, out_edx)), 0u);
    t6 = (*out_edx);
    if (((int32_t)(esi - 1u)) >= 0)
    {
        eax = t5;
        edx = t6;
        esi = esi - 1u;
        edi = (uintptr_t)(((struct o_n21829 *)((unsigned char *)((struct o_1001a3e0_v3 *)edi) - XI_BY(20, 40))));
        goto L_1001a3ef;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MotionQueList_ProcessAll(a0, a1, a2, a3, a4, a5) (XI_SP(a4) MotionQueList_ProcessAll((struct o_1001a3e0_0 *)(uintptr_t)(a0), (struct o_1001a3e0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5)))
