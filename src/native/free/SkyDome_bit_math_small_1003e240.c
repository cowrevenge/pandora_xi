/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003e240.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SkyDome_bit_math_small_1003e240.h"

uint32_t SkyDome_bit_math_small(unsigned char *self, uint32_t arg1, uint32_t *out_edx)
{
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;

    t1 = xi_divs(xi_ld8(self + (2)), (uint8_t)arg1);
    t2 = xi_mods(xi_ld8(self + (2)), (uint8_t)arg1);
    xi_st8(self + (2), (uint8_t)((uint8_t)t1));
    t3 = xi_divs(xi_ld8(self + (1)), (uint8_t)arg1);
    t4 = xi_mods(xi_ld8(self + (1)), (uint8_t)arg1);
    xi_st8(self + (1), (uint8_t)((uint8_t)t3));
    t5 = xi_divs(xi_ld8(self + (0)), (uint8_t)arg1);
    t6 = xi_mods(xi_ld8(self + (0)), (uint8_t)arg1);
    xi_st8(self + (0), (uint8_t)((uint8_t)t5));
    t7 = xi_divs(xi_ld8(self + (3)), (uint8_t)arg1);
    t8 = xi_mods(xi_ld8(self + (3)), (uint8_t)arg1);
    xi_st8(self + (3), (uint8_t)((uint8_t)t7));
    *out_edx = t8;
    return t7;
    return 0u;
}
