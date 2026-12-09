/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10100310.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_compute_indirect_m_10100310.h"

uint32_t game_compute_indirect_m(uint32_t p1, uint32_t p3)
{
const uint32_t addr = p1 + 0x2Du;
    const uint32_t addend = (p3 + 0x20u) & 0xFFu;
    const uint32_t old = xi_ld8(XI_PTR(unsigned char *, addr) + (0));

    xi_st8(XI_PTR(unsigned char *, addr) + (0), (uint8_t)((old + addend) & 0xFFu));

    return p1;
    return 0u;
}
