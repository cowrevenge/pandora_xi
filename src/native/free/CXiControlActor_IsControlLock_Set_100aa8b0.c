/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100aa8b0 */
#define XI_TYPED
#include "CXiControlActor_IsControlLock_Set_100aa8b0.h"

uint32_t CXiControlActor_IsControlLock_Set(struct o_100aa8b0_0 *self, uint32_t arg1, uint32_t in_eax)
{
    uint32_t eax = in_eax;
    uint32_t t1;
    if (((uint8_t)arg1) != 1u)
    {
        goto L_100aa8c8;
    }
    t1 = self->f_fc + 1u;
    self->f_fc = t1;
    return eax;
L_100aa8c8:;
    if (((uint8_t)arg1) != 0u)
    {
        eax = (in_eax & 0xffffff00u) | ((uint8_t)arg1);
    }
    else
    {
        if (((int32_t)self->f_fc) <= 0)
        {
            eax = self->f_fc;
        }
        else
        {
            eax = self->f_fc;
            self->f_fc = (uint32_t)(eax - 1u);
            eax = eax - 1u;
        }
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiControlActor_IsControlLock_Set(a0, a1, a2) CXiControlActor_IsControlLock_Set((struct o_100aa8b0_0 *)(uintptr_t)(a0), (a1), (a2))
