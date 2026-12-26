/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10100580 */
#define XI_TYPED
#include "game_compute_indirect_ab_10100580.h"

uint32_t game_compute_indirect_ab(uint32_t param1, uint32_t param2, uint32_t param3, uint32_t eax)
{
    (void)param2;
    uintptr_t addr = param1 + 0x34u;
    uint8_t old_val = *((uint8_t *)addr);
    uint8_t add_val = (uint8_t)(param3 & 0xFFu);
    *((uint8_t *)addr) = (uint8_t)((uint8_t)(old_val + add_val));
    return param1;
    return 0u;
}
