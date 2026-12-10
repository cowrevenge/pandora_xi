/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011e270.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_bit_math_small_1011e270.h"

uint32_t menu_bit_math_small(unsigned char *self, uint32_t arg1, uint32_t *out_edx)
{
uint32_t edx;

    if ((int32_t)arg1 < (int32_t)xi_ld16(self + (60)))
    {
        edx = xi_ld16(self + (60));
        goto L_1011e283;
    }
    edx = xi_ld16(self + (60));
    *out_edx = edx;
    return 0u;
L_1011e283: ;
    *out_edx = edx;
    return xi_ld32(XI_PTR(unsigned char *, arg1 * 4u + xi_ld32(self + (32))));
    return 0u;
}
