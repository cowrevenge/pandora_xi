/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d5460 */
#define XI_TYPED
#include "CXiSkeletonActor_IsDirectionLock_Set_100d5460.h"

uint32_t CXiSkeletonActor_IsDirectionLock_Set(struct o_100d5460_0 *self, uint32_t arg1, uint32_t in_eax)
{
    uint32_t eax = in_eax;
    uint32_t t1;
    if (((uint8_t)arg1) != 1u)
    {
        goto L_100d5478;
    }
    t1 = self->f_838 + 1u;
    self->f_838 = t1;
    return eax;
L_100d5478:;
    if (((uint8_t)arg1) != 0u)
    {
        eax = (in_eax & 0xffffff00u) | ((uint8_t)arg1);
    }
    else
    {
        if (((int32_t)self->f_838) <= 0)
        {
            eax = self->f_838;
        }
        else
        {
            eax = self->f_838;
            self->f_838 = (uint32_t)(eax - 1u);
            eax = eax - 1u;
        }
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_IsDirectionLock_Set(a0, a1, a2) CXiSkeletonActor_IsDirectionLock_Set((struct o_100d5460_0 *)(uintptr_t)(a0), (a1), (a2))
