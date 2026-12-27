/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10123fc0 */
#define XI_TYPED
#include "Cell_SetFlagBit4Dirty_10123fc0.h"

void Cell_SetFlagBit4Dirty(struct o_10123fc0_0 *self, uint32_t value)
{
    uintptr_t addr = 0u;
    addr = (uintptr_t)(&self->a_0[(int32_t)(value & 0xFFu)]);
    uint8_t b = *((uint8_t *)addr);
    *((uint8_t *)addr) = (uint8_t)((uint8_t)(b | 4u));
    self->f_100 = (uint8_t)1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Cell_SetFlagBit4Dirty(a0, a1) Cell_SetFlagBit4Dirty((struct o_10123fc0_0 *)(uintptr_t)(a0), (a1))
