/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e13c0 */
#define XI_TYPED
#include "Entry_ResetFields_100e13c0.h"

uintptr_t Entry_ResetFields(struct o_100e13c0_0 *self)
{
    XI_ENTER
    uintptr_t eax = 0u;
    uint32_t t1;
    if (self->f_14 != 0)
    {
        eax = self->f_14;
        t1 = self->f_18;
        XI_CALL_AT(0, (uintptr_t)eax, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)t1, (uintptr_t)t1, (uintptr_t)0u);
    }
    self->f_4 = (uint8_t)0u;
    self->f_0 = 0u;
    self->f_14 = 0u;
    self->f_18 = 0u;
    self->f_1c = (uint16_t)0u;
    self->f_5 = (uint8_t)0u;
    self->f_6 = (uint16_t)0u;
    self->f_7b0 = (uint16_t)0u;
    self->f_7b2 = (uint16_t)2u;
    self->f_7b4 = 0u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Entry_ResetFields(a0, a1) ((uint32_t)(uintptr_t)(XI_SP(a1) Entry_ResetFields((struct o_100e13c0_0 *)(uintptr_t)(a0))))
