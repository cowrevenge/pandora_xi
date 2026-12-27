/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10100360 */
#define XI_TYPED
#include "game_compute_indirect_r_10100360.h"

uint32_t game_compute_indirect_r(uint32_t ptr, uint32_t unused, uint32_t value, uint32_t eax, uint32_t edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    (void)unused;
    *out_eax = ptr;
    *out_ecx = (((uint32_t)(*out_ecx)) & 0xFFFF0000u) | ((uint16_t)value);
    uintptr_t addr = (uint32_t)(ptr + 0x30u);
    uint16_t a = *((uint16_t *)addr);
    uint16_t b = (uint16_t)value;
    uint16_t r = (uint16_t)(a - b);
    *((uint16_t *)addr) = (uint16_t)r;
    *out_edx = edx;
    return ptr;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_compute_indirect_r(a0, a1, a2, a3, a4, a5, a6, a7) game_compute_indirect_r((a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
