/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d5490 */
#define XI_TYPED
#include "XiSkeletonActor_IsAdjustDir_100d5490.h"

uint32_t XiSkeletonActor_IsAdjustDir(struct o_100d5490_0 *self, uint32_t arg1)
{
    uint32_t in_eax = 0u;
    uint32_t eax;
    uint32_t t1;
    if (((uint8_t)arg1) != 1u)
    {
        goto L_100d54a8;
    }
    t1 = self->f_86c + 1u;
    self->f_86c = t1;
    return t1;
L_100d54a8:;
    if (((uint8_t)arg1) != 0u)
    {
        eax = (in_eax & 0xffffff00u) | ((uint8_t)arg1);
    }
    else
    {
        if (((int32_t)self->f_86c) <= 0)
        {
            eax = self->f_86c;
        }
        else
        {
            eax = self->f_86c;
            self->f_86c = (uint32_t)(eax - 1u);
            eax = eax - 1u;
        }
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_IsAdjustDir(a0, a1) XiSkeletonActor_IsAdjustDir((struct o_100d5490_0 *)(uintptr_t)(a0), (a1))
