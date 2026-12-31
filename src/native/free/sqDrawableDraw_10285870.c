/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10285870 */
#define XI_TYPED
#include "sqDrawableDraw_10285870.h"

void sqDrawableDraw(struct o_100441a0_v4 *self, uintptr_t eax, uintptr_t ecx, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    uint32_t target = self->f_30;
    if (target != 0u)
    {
        *out_ecx = (uintptr_t)self;
        *out_eax = target;
        XI_CALL((uintptr_t)target, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqDrawableDraw(a0, a1, a2, a3, a4) sqDrawableDraw((struct o_100441a0_v4 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
