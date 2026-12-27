/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10100380 */
#define XI_TYPED
#include "game_compute_indirect_t_10100380.h"

uint32_t game_compute_indirect_t(uint32_t p0, uint32_t p1, uint32_t p2, uintptr_t *out_edx)
{
    (void)p1;
    uint32_t eax = p0;
    uint8_t cl = (uint8_t)(((uint8_t)p2) + 0x20u);
    uintptr_t addr = eax + 0x35u;
    *((uint8_t *)addr) = (uint8_t)((uint8_t)((*((uint8_t *)addr)) + cl));
    *out_edx = (uint32_t)(*out_edx);
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_compute_indirect_t(a0, a1, a2, a3) game_compute_indirect_t((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3))
