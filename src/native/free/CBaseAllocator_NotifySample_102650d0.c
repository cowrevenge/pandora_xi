/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102650d0 */
#define XI_TYPED
#include "CBaseAllocator_NotifySample_102650d0.h"

uint32_t CBaseAllocator_NotifySample(struct o_102650d0_0 *self)
{
    XI_ENTER
    uint32_t eax = 0u;
    uint32_t t1;
    if (self->f_34 != 0u)
    {
        eax = self->f_34;
        t1 = self->f_30;
        XI_CALL_AT(0, (uintptr_t)g_103291d8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)self, (uintptr_t)t1, (uintptr_t)eax, (uintptr_t)0u);
        self->f_34 = 0u;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseAllocator_NotifySample(a0, a1) (XI_SP(a1) CBaseAllocator_NotifySample((struct o_102650d0_0 *)(uintptr_t)(a0)))
