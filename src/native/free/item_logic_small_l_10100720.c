/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10100720.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_logic_small_l_10100720.h"

void item_logic_small_l(uint32_t arg1, uint32_t arg3, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    t1 = xi_ld8(XI_PTR(unsigned char *, arg1) + (40));
    xi_st8(XI_PTR(unsigned char *, arg1) + (40), (uint8_t)((uint8_t)((uint8_t)arg3 + t1)));
    t2 = xi_ld8(XI_PTR(unsigned char *, arg1) + (41));
    xi_st8(XI_PTR(unsigned char *, arg1) + (41), (uint8_t)((uint8_t)((uint8_t)arg3 + t2)));
    t3 = xi_ld8(XI_PTR(unsigned char *, arg1) + (43));
    xi_st8(XI_PTR(unsigned char *, arg1) + (43), (uint8_t)((uint8_t)((uint8_t)arg3 + t3)));
    t4 = xi_ld8(XI_PTR(unsigned char *, arg1) + (44));
    xi_st8(XI_PTR(unsigned char *, arg1) + (44), (uint8_t)((uint8_t)((uint8_t)arg3 + t4)));
    *out_edx = (in_edx & 0xffffff00u) | (uint8_t)((uint8_t)arg3 + t4);
    return;
}
