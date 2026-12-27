/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e7a10 */
#define XI_TYPED
#include "game_compute_indirect_h_100e7a10.h"

uint32_t game_compute_indirect_h(uintptr_t param, uint32_t eax)
{
    uint32_t ptr = ((struct o_100e7a10_0 *)param)->f_d3;
    uintptr_t addr = param + 0xD3u;
    uint8_t val = *((uint8_t *)addr);
    uint32_t result = ((uint32_t)param & 0xFFFF0000u) | ((uint32_t)val);
    return result;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_compute_indirect_h(a0, a1) game_compute_indirect_h((uintptr_t)(uintptr_t)(a0), (a1))
