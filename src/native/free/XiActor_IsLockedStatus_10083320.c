/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10083320 */
#define XI_TYPED
#include "XiActor_IsLockedStatus_10083320.h"

uint32_t XiActor_IsLockedStatus(struct o_10083320_0 *self, uintptr_t edx, uintptr_t *out_edx)
{
    uintptr_t eax = (uintptr_t)self->f_70;
    if (((struct o_10083320_v0 *)eax) != 0)
    {
        eax = (uint32_t)((int32_t)((int16_t)((struct o_10083320_v0 *)eax)->f_11c));
    }
    else
    {
        eax = 0u;
    }
    *out_edx = edx;
    return (uint32_t)eax;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_IsLockedStatus(a0, a1, a2) XiActor_IsLockedStatus((struct o_10083320_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
