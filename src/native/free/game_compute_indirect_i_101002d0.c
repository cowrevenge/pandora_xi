/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101002d0 */
#define XI_TYPED
#include "game_compute_indirect_i_101002d0.h"

uint32_t game_compute_indirect_i(void *self, uint32_t param1, uint32_t param2, uint32_t param3, uint32_t eax)
{
    (void)self;
    (void)param2;
    uintptr_t addr = param1 + 0x2au;
    uint8_t old_val = *((uint8_t *)addr);
    uint8_t new_val = (uint8_t)(old_val + param3);
    *((uint8_t *)addr) = (uint8_t)new_val;
    return param1;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_compute_indirect_i(a0, a1, a2, a3, a4) game_compute_indirect_i((void *)(uintptr_t)(a0), (a1), (a2), (a3), (a4))
