/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10100320 */
#define XI_TYPED
#include "game_compute_indirect_n_10100320.h"

uint32_t game_compute_indirect_n(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t eax, uint32_t edx, uint32_t *out_edx)
{
    (void)arg2;
    uintptr_t addr = arg1 + 0x2Du;
    uint8_t val = *((uint8_t *)addr);
    uint8_t sub_val = (uint8_t)(arg3 & 0xFFu);
    *((uint8_t *)addr) = (uint8_t)((uint8_t)(val - sub_val));
    *out_edx = *out_edx;
    return arg1;
    return 0u;
}
