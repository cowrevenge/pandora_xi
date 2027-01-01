/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10083410 */
#define XI_TYPED
#include "XiActor_GetHPPercent_10083410.h"

uint32_t XiActor_GetHPPercent(struct o_10083410_0 *self)
{
    uintptr_t eax = self->f_70;
    if (eax != 0)
    {
        uintptr_t ptr = eax;
        eax = ((uint32_t)eax & 0xFFFFFF00u) | ((uint32_t)((struct o_10076ff0_v1726 *)ptr)->f_ec);
    }
    else
    {
        eax = 0u;
    }
    return (uint32_t)eax;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_GetHPPercent(a0) XiActor_GetHPPercent((struct o_10083410_0 *)(uintptr_t)(a0))
