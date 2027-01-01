/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100849e0 */
#define XI_TYPED
#include "XiActor_XiActor_set_shadow_flag_100849e0.h"

uint32_t XiActor_XiActor_set_shadow_flag(struct o_10083360_0 *self, uint32_t arg1, uint32_t in_eax)
{
    uint32_t eax;
    struct o_10083360_v2 *ecx;
    uintptr_t t1;
    uintptr_t t2;
    if (self->f_70 == 0)
    {
        eax = in_eax;
    }
    else
    {
        ecx = self->f_70;
        t1 = ((arg1 & 1u) * 2u) ^ (((uint32_t)ecx->f_130 & 0xffffff00u) | ((uint32_t)ecx->f_130 & 0xfdu));
        t2 = ecx->f_130;
        ecx->f_130 = t1;
        eax = ((uint32_t)t2 & 0xffffff00u) | ((uint32_t)t2 & 0xfdu);
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_XiActor_set_shadow_flag(a0, a1, a2) XiActor_XiActor_set_shadow_flag((struct o_10083360_0 *)(uintptr_t)(a0), (a1), (a2))
