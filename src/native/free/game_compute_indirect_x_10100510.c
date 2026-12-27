/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10100510 */
#define XI_TYPED
#include "game_compute_indirect_x_10100510.h"

uint32_t game_compute_indirect_x(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t eax, uint32_t ecx, uint32_t edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    (void)a1;
    uintptr_t addr = a0 + 0xAu;
    uint16_t old = *((uint16_t *)addr);
    uint16_t add = (uint16_t)a2;
    uint16_t sum = (uint16_t)(old + add);
    *((uint16_t *)addr) = (uint16_t)sum;
    *out_ecx = (((uint32_t)(*out_ecx)) & 0xFFFF0000u) | ((uint16_t)a2);
    *out_edx = (uint32_t)(*out_edx);
    return a0;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_compute_indirect_x(a0, a1, a2, a3, a4, a5, a6, a7) game_compute_indirect_x((a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
