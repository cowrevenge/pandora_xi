/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a4160 */
#define XI_TYPED
#include "XiAtelBuff_SubLockStatus_100a4160.h"

uint32_t XiAtelBuff_SubLockStatus(struct o_100a4140_0 *self, uintptr_t in_eax)
{
    uintptr_t eax = in_eax;
    uint32_t t1;
    self->f_11c = (uint16_t)((uint16_t)(self->f_11c - 1u));
    t1 = self->f_11c;
    self->f_11e = (uint16_t)0x708u;
    if (((int16_t)t1) >= 0)
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | t1;
    }
    else
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | t1;
        self->f_11c = (uint16_t)0u;
    }
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_SubLockStatus(a0, a1) XiAtelBuff_SubLockStatus((struct o_100a4140_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
