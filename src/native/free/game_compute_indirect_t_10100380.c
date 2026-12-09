/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10100380.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_compute_indirect_t_10100380.h"

uint32_t game_compute_indirect_t(uint32_t p0, uint32_t p1, uint32_t p2, uint32_t in_edx, uint32_t *out_edx)
{
(void)p1;

    const uint32_t eax = p0;
    const uint8_t cl = (uint8_t)((uint8_t)p2 + 0x20u);
    const uint32_t addr = eax + 0x35u;

    xi_st8(XI_PTR(unsigned char *, addr) + (0), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, addr) + (0)) + cl)));

    *out_edx = in_edx;
    return eax;
    return eax;
}
