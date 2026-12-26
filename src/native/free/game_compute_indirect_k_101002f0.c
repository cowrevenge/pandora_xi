/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101002f0 */
#define XI_TYPED
#include "game_compute_indirect_k_101002f0.h"

uint32_t game_compute_indirect_k(uint32_t param1, uint32_t param2, uint32_t param3, uint32_t eax)
{
    (void)param2;
    uintptr_t addr = param1 + 0x2Au;
    uint8_t val = (uint8_t)param3;
    uint8_t current = *((uint8_t *)addr);
    uint8_t result = (uint8_t)(current - val);
    *((uint8_t *)addr) = (uint8_t)result;
    return param1;
    return eax;
}
