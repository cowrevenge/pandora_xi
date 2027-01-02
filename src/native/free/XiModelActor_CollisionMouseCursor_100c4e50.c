/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c4e50 */
#define XI_TYPED
#include "XiModelActor_CollisionMouseCursor_100c4e50.h"

uint32_t XiModelActor_CollisionMouseCursor(struct o_100c4e50_0 *self, uintptr_t arg1, struct o_100013c0_t3 *arg2, uint32_t in_eax, uintptr_t *out_edx)
{
    uint32_t eax;
    uint32_t t1;
    if (self->f_778_1 == 0u)
    {
        goto L_100c4e5f;
    }
    eax = (in_eax & 0xffffff00u) | self->f_778_1;
    return eax & 0xffffff00u;
L_100c4e5f:;
    t1 = ((struct o_100057d0_v234 *)arg1)->f_c;
    arg2->f_0 = t1;
    *out_edx = (uintptr_t)arg2;
    return ((uint32_t)arg1 & 0xffffff00u) | 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiModelActor_CollisionMouseCursor(a0, a1, a2, a3, a4) XiModelActor_CollisionMouseCursor((struct o_100c4e50_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_100013c0_t3 *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a4))
