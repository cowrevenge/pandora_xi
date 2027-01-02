/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001b1f0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "KzMotionQueList_NotifyAll_1001b1f0.h"
#include "XiActor_GetMotStop_10084620.h"

void KzMotionQueList_NotifyAll(struct o_1001b1f0_0 *self, struct o_1001b1f0_1 *arg1, uint32_t arg2, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t1 = (XiActor_GetMotStop(arg1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        edx = t2;
        if ((*(struct o_n21831 **)((unsigned char *)self + XI_BY(0x4, 0x8))) != 0)
        {
            esi = (uintptr_t)(*(struct o_n21831 **)((unsigned char *)self + XI_BY(0x4, 0x8)));
        L_1001b20f:;
            *out_edx = edx;
            XI_CALL_AT(-12, (uintptr_t)((struct o_1001b1f0_v9 *)esi)->f_0->f_34, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1001b1f0_v9 *)esi), (uintptr_t)0u, 2u, (uintptr_t)arg1, (uintptr_t)arg2);
            t3 = (*out_edx);
            if (((struct o_1001b1f0_v9 *)esi)->f_4 != 0)
            {
                edx = t3;
                esi = (uintptr_t)((struct o_1001b1f0_v9 *)esi)->f_4;
                goto L_1001b20f;
            }
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzMotionQueList_NotifyAll(a0, a1, a2, a3, a4, a5) (XI_SP(a4) KzMotionQueList_NotifyAll((struct o_1001b1f0_0 *)(uintptr_t)(a0), (struct o_1001b1f0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5)))
