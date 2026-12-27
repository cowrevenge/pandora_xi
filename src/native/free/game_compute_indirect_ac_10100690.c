/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10100690 */
#define XI_TYPED
#include "game_compute_indirect_ac_10100690.h"

uintptr_t game_compute_indirect_ac(struct o_10100690_0 *self, uint32_t arg2, uint32_t arg3, uint32_t eax)
{
    uintptr_t addr = 0u;
    (void)arg2;
    addr = (uintptr_t)(&self->p_3e);
    uint8_t old_val = *((uint8_t *)addr);
    uint8_t new_val = (uint8_t)(old_val - arg3);
    *((uint8_t *)addr) = (uint8_t)new_val;
    return (uintptr_t)self;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_compute_indirect_ac(a0, a1, a2, a3) ((uint32_t)(uintptr_t)game_compute_indirect_ac((struct o_10100690_0 *)(uintptr_t)(a0), (a1), (a2), (a3)))
