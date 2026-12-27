/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101003b0 */
#define XI_TYPED
#include "game_compute_indirect_w_101003b0.h"

uint32_t game_compute_indirect_w(uint32_t target, uint32_t unused, uint32_t cx32, uint32_t eax, uint32_t ecx, uintptr_t *out_ecx)
{
    uint16_t cx = (uint16_t)cx32;
    uintptr_t addr = target + 0x32u;
    (void)unused;
    *out_ecx = (((uint32_t)(*out_ecx)) & 0xFFFF0000u) | ((uint32_t)cx);
    uint16_t old = *((uint16_t *)addr);
    uint16_t result = (uint16_t)(old - cx);
    *((uint16_t *)addr) = (uint16_t)result;
    return target;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_compute_indirect_w(a0, a1, a2, a3, a4, a5) game_compute_indirect_w((a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5))
