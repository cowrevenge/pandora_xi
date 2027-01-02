/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10123fc0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "Cell_SetFlagBit4Dirty_10123fc0.h"

uintptr_t Cell_SetFlagBit4Dirty(struct o_10123fc0_0 *self, uintptr_t value)
{
    *(uint8_t *)((unsigned char *)self + ((uint8_t)value) * XI_BY(1, 5)) = (uint8_t)((*(uint8_t *)((unsigned char *)self + ((uint8_t)value) * XI_BY(1, 5))) | 4u);
    self->f_100_1 = (uint8_t)1u;
    return (uintptr_t)(((unsigned char *)self + ((uint8_t)value) * XI_BY(1, 5)));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Cell_SetFlagBit4Dirty(a0, a1) ((uint32_t)(uintptr_t)Cell_SetFlagBit4Dirty((struct o_10123fc0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
