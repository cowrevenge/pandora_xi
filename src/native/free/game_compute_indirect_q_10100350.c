/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10100350.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_compute_indirect_q_10100350.h"

uint32_t game_compute_indirect_q(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t edx_entry, uint32_t *out_edx)
{
(void)arg1;

    const uint32_t addr = arg0 + 0x30u;
    const uint16_t old = xi_ld16(XI_PTR(unsigned char *, addr) + (0));
    const uint16_t add = (uint16_t)arg2;

    xi_st16(XI_PTR(unsigned char *, addr) + (0), (uint16_t)((uint16_t)(old + add)));

    *out_edx = edx_entry;
    return arg0;
    return 0u;
}
