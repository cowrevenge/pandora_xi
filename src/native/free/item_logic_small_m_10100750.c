/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10100750.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_logic_small_m_10100750.h"

void item_logic_small_m(uint32_t arg1, uint32_t arg3, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t t1;
    uint32_t t2;

    t1 = xi_ld8(XI_PTR(unsigned char *, arg1) + (42));
    xi_st8(XI_PTR(unsigned char *, arg1) + (42), (uint8_t)((uint8_t)((uint8_t)arg3 + t1)));
    t2 = xi_ld8(XI_PTR(unsigned char *, arg1) + (45));
    xi_st8(XI_PTR(unsigned char *, arg1) + (45), (uint8_t)((uint8_t)((uint8_t)arg3 + t2)));
    *out_edx = (in_edx & 0xffffff00u) | (uint8_t)((uint8_t)arg3 + t2);
    return;
}
