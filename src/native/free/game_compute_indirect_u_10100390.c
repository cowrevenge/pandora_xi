/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10100390 */
#define XI_TYPED
#include "game_compute_indirect_u_10100390.h"

uint32_t game_compute_indirect_u(uint32_t param1, uint32_t param2, uint32_t param3, uint32_t eax)
{
    (void)param2;
    uint8_t cl = (uint8_t)param3;
    uintptr_t addr = param1 + 0x35u;
    uint8_t val = *((uint8_t *)addr);
    *((uint8_t *)addr) = (uint8_t)((uint8_t)(val - cl));
    return param1;
    return 0u;
}
