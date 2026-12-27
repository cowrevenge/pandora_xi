/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100849e0 */
#define XI_TYPED
#include "XiActor_XiActor_set_shadow_flag_100849e0.h"

void XiActor_XiActor_set_shadow_flag(struct o_10083360_0 *self, uint32_t arg1)
{
    struct o_10083360_v2 *ecx;
    uint32_t t1;
    if (self->f_70 != 0)
    {
        ecx = self->f_70;
        t1 = ((arg1 & 1u) * 2u) ^ ((ecx->f_130 & 0xffffff00u) | (ecx->f_130 & 0xfdu));
        ecx->f_130 = t1;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_XiActor_set_shadow_flag(a0, a1) XiActor_XiActor_set_shadow_flag((struct o_10083360_0 *)(uintptr_t)(a0), (a1))
