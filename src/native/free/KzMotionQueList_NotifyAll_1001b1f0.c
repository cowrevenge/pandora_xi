/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001b1f0 */
#define XI_TYPED
#include "KzMotionQueList_NotifyAll_1001b1f0.h"
#include "XiActor_GetMotStop_10084620.h"

void KzMotionQueList_NotifyAll(struct o_1001b1f0_0 *self, struct o_1001b1f0_1 *arg1, uint32_t arg2, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    *out_edx = in_edx;
    t1 = (XiActor_GetMotStop(arg1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0u)
    {
        edx = t2;
        if (self->f_4 != 0)
        {
            esi = (uintptr_t)self->f_4;
        L_1001b20f:;
            *out_edx = edx;
            XI_CALL((uintptr_t)((struct o_1001b1f0_v8 *)esi)->f_0->f_34, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)((struct o_1001b1f0_v8 *)esi), (uintptr_t)arg1, (uintptr_t)arg2);
            t3 = (uint32_t)(*out_edx);
            if (((struct o_1001b1f0_v8 *)esi)->f_4 != 0)
            {
                edx = t3;
                esi = (uintptr_t)((struct o_1001b1f0_v8 *)esi)->f_4;
                goto L_1001b20f;
            }
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzMotionQueList_NotifyAll(a0, a1, a2, a3, a4, a5) KzMotionQueList_NotifyAll((struct o_1001b1f0_0 *)(uintptr_t)(a0), (struct o_1001b1f0_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5))
