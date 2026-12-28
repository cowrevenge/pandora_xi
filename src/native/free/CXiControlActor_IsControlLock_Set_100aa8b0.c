/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100aa8b0 */
#define XI_TYPED
#include "CXiControlActor_IsControlLock_Set_100aa8b0.h"

uintptr_t CXiControlActor_IsControlLock_Set(struct o_100aa8b0_0 *self, uint32_t arg1, uint32_t in_eax)
{
    uintptr_t eax = in_eax;
    uintptr_t t1;
    if (((uint8_t)arg1) != 1u)
    {
        goto L_100aa8c8;
    }
    t1 = self->a_34[50].f_0 + 1u;
    self->a_34[50].f_0 = t1;
    return (uint32_t)eax;
L_100aa8c8:;
    if (((uint8_t)arg1) != 0u)
    {
        eax = (in_eax & 0xffffff00u) | ((uint8_t)arg1);
    }
    else
    {
        if (((int32_t)self->a_34[50].f_0) <= 0)
        {
            eax = self->a_34[50].f_0;
        }
        else
        {
            eax = self->a_34[50].f_0;
            self->a_34[50].f_0 = (uint32_t)((uint32_t)eax - 1u);
            eax = (uint32_t)eax - 1u;
        }
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiControlActor_IsControlLock_Set(a0, a1, a2) ((uint32_t)(uintptr_t)CXiControlActor_IsControlLock_Set((struct o_100aa8b0_0 *)(uintptr_t)(a0), (a1), (a2)))
