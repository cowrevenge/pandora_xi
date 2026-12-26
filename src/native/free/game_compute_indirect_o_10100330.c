/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10100330 */
#define XI_TYPED
#include "game_compute_indirect_o_10100330.h"

uint32_t game_compute_indirect_o(uint32_t ptr, uint32_t value, uint32_t eax, uint32_t edx, uint32_t saved_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint16_t addend = (uint16_t)value;
    *out_ecx = ((*out_ecx) & 0xFFFF0000u) | ((uint32_t)addend);
    uintptr_t addr = ptr + 0x2Eu;
    uint16_t old = *((uint16_t *)addr);
    *((uint16_t *)addr) = (uint16_t)((uint16_t)(old + addend));
    *out_edx = saved_edx;
    return ptr;
    return 0u;
}
