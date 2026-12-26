/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10100310 */
#define XI_TYPED
#include "game_compute_indirect_m_10100310.h"

uint32_t game_compute_indirect_m(uint32_t p1, uint32_t p3)
{
    uintptr_t addr = p1 + 0x2Du;
    uint32_t addend = (p3 + 0x20u) & 0xFFu;
    uint32_t old = *((uint8_t *)addr);
    *((uint8_t *)addr) = (uint8_t)((old + addend) & 0xFFu);
    return p1;
    return 0u;
}
