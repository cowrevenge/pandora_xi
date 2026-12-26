/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10100530 */
#define XI_TYPED
#include "game_compute_indirect_y_10100530.h"

uint32_t game_compute_indirect_y(uint32_t ptr, uint32_t unused, uint32_t val, uint32_t eax, uint32_t edx, uint32_t *out_ecx)
{
    (void)unused;
    *out_ecx = ((*out_ecx) & 0xFFFF0000u) | ((uint32_t)((uint16_t)val));
    uintptr_t addr = ptr + 0xAu;
    uint16_t old = *((uint16_t *)addr);
    uint16_t sub = (uint16_t)val;
    uint16_t res = (uint16_t)(old - sub);
    *((uint16_t *)addr) = (uint16_t)res;
    return ptr;
    return 0u;
}
