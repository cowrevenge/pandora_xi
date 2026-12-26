/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101003a0 */
#define XI_TYPED
#include "game_compute_indirect_v_101003a0.h"

uint32_t game_compute_indirect_v(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t eax, uint32_t ecx, uint32_t *out_ecx)
{
    (void)a1;
    uint16_t add = (uint16_t)a2;
    *out_ecx = ((*out_ecx) & 0xFFFF0000u) | ((uint32_t)add);
    uintptr_t addr = a0 + 0x32u;
    uint16_t old = *((uint16_t *)addr);
    uint16_t sum = (uint16_t)(old + add);
    *((uint16_t *)addr) = (uint16_t)sum;
    return a0;
    return 0u;
}
