/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10285810 */
#define XI_TYPED
#include "SqDebug_InvokeCallback18_10285810.h"

void SqDebug_InvokeCallback18(struct o_10285810_0 *self, uintptr_t eax, uintptr_t ecx)
{
    uintptr_t target = self->f_18;
    if (target == 0)
    {
        return;
    }
    XI_CALL((uintptr_t)target, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqDebug_InvokeCallback18(a0, a1, a2) SqDebug_InvokeCallback18((struct o_10285810_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))
