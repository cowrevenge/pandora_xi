/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10100320.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_compute_indirect_n_10100320.h"

uint32_t game_compute_indirect_n(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t eax, uint32_t edx, uint32_t in_edx, uint32_t *out_edx)
{
(void)arg2;
    const uint32_t addr = arg1 + 0x2Du;
    const uint8_t val = xi_ld8(XI_PTR(unsigned char *, addr) + (0));
    const uint8_t sub_val = (uint8_t)(arg3 & 0xFFu);
    xi_st8(XI_PTR(unsigned char *, addr) + (0), (uint8_t)((uint8_t)(val - sub_val)));
    /* eax holds arg1 after instruction 1 and is never modified again */
    *out_edx = in_edx; /* edx is never written by this function, leave as-is */
    return arg1;
    return 0u;
}
