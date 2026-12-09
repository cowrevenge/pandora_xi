/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10100210.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_logic_small_e_10100210.h"

void item_logic_small_e(uint32_t arg1, uint32_t arg3, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t t1;

    t1 = xi_ld8(XI_PTR(unsigned char *, arg1) + (41));
    xi_st8(XI_PTR(unsigned char *, arg1) + (40), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg1) + (40)) + (uint8_t)((uint8_t)arg3 + 0x20u))));
    xi_st8(XI_PTR(unsigned char *, arg1) + (41), (uint8_t)((uint8_t)((uint8_t)t1 + (uint8_t)((uint8_t)arg3 + 0x20u))));
    *out_edx = ((in_edx | t1) & 0xffffff00u) | (uint8_t)((uint8_t)t1 + (uint8_t)((uint8_t)arg3 + 0x20u));
    return;
}
