/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10083320 */
#define XI_TYPED
#include "XiActor_IsLockedStatus_10083320.h"

uintptr_t XiActor_IsLockedStatus(struct o_10057010_2 *self, uintptr_t edx, uintptr_t *out_edx)
{
    struct o_10083320_v0 *eax;
    if (self->f_70 == 0)
    {
        goto L_1008332f;
    }
    eax = self->f_70;
    return (uint32_t)((int16_t)eax->a_0[2].f_2c_2);
L_1008332f:;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_IsLockedStatus(a0, a1, a2) ((uint32_t)(uintptr_t)XiActor_IsLockedStatus((struct o_10057010_2 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
