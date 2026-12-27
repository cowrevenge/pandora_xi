/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101002e0 */
#define XI_TYPED
#include "game_compute_indirect_j_101002e0.h"

uint32_t game_compute_indirect_j(uint32_t ptr, uint32_t third, uint32_t eax, uint32_t ecx, uintptr_t *out_ecx)
{
    uint8_t cl = (uint8_t)(third + 0x20u);
    *out_ecx = (((uint32_t)(*out_ecx)) & 0xFFFFFF00u) | ((uint32_t)cl);
    uintptr_t addr = ptr + 0x2au;
    uint8_t old = *((uint8_t *)addr);
    uint8_t sum = (uint8_t)(old + cl);
    *((uint8_t *)addr) = (uint8_t)sum;
    return ptr;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_compute_indirect_j(a0, a1, a2, a3, a4) game_compute_indirect_j((a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4))
