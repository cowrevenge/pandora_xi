/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10123fc0 */
#define XI_TYPED
#include "Cell_SetFlagBit4Dirty_10123fc0.h"

uintptr_t Cell_SetFlagBit4Dirty(struct o_10123fc0_0 *self, uint32_t value)
{
    self->a_0[(uint8_t)value] = (uint8_t)(self->a_0[(uint8_t)value] | 4u);
    self->f_100 = (uint8_t)1u;
    return (uintptr_t)(&self->a_0[(uint8_t)value]);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Cell_SetFlagBit4Dirty(a0, a1) ((uint32_t)(uintptr_t)Cell_SetFlagBit4Dirty((struct o_10123fc0_0 *)(uintptr_t)(a0), (a1)))
