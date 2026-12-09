/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101007d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_bit_math_small_af_101007d0.h"

uint32_t item_bit_math_small_af(uint32_t param1, uint32_t param2, uint32_t param3, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
uint8_t cl = (uint8_t)param2;
    uint8_t dl = (uint8_t)param3;

    cl = (uint8_t)(cl - 2u);
    cl = (uint8_t)(cl << 5);
    cl = (uint8_t)(cl + dl);

    uint8_t old = xi_ld8(XI_PTR(unsigned char *, param1) + (55));
    dl = (uint8_t)(old + cl);

    xi_st8(XI_PTR(unsigned char *, param1) + (55), (uint8_t)(dl));

    *out_ecx = (in_ecx & 0xFFFFFF00u) | (uint32_t)cl;
    *out_edx = (in_edx & 0xFFFFFF00u) | (uint32_t)dl;

    return param1;
    return 0u;
}
