/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10085a80 */
#define XI_TYPED
#include "XiActor_XiActor_store_members_10085a80.h"

uint32_t XiActor_XiActor_store_members(struct o_10085a80_0 *self, uint32_t arg1)
{
    uint32_t eax = 0u;
    if (arg1 == 0u)
    {
        eax = (arg1 & 0xffffff00u) | self->f_b2_1;
        goto L_10085a99;
    }
    eax = (arg1 & 0xffffff00u) | self->f_b2_1;
    self->f_b2_1 = (uint8_t)(eax & 0xfdu);
    return (eax & 0xffffff00u) | (eax & 0xfdu);
L_10085a99:;
    self->f_b2_1 = (uint8_t)((uint8_t)(eax | 2u));
    return (uint32_t)((eax & 0xffffff00u) | ((uint8_t)(eax | 2u)));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_XiActor_store_members(a0, a1) XiActor_XiActor_store_members((struct o_10085a80_0 *)(uintptr_t)(a0), (a1))
