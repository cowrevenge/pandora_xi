/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102551b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_bit_math_small_f_102551b0.h"

uint32_t png_bit_math_small_f(unsigned char *self, uint32_t *out_edx)
{
uint32_t eax;
    int64_t q1;
    uint32_t t2;
    uint32_t t3;

    if (xi_ld32(self + (4)) != 0u)
    {
        eax = xi_ld32(self + (4));
        goto L_102551b8;
    }
    eax = xi_ld32(self + (4));
    return eax;
L_102551b8: ;
    q1 = (int64_t)cow_muls(0x2aaaaaabu, xi_ld32(self + (8)) - eax);
    t2 = (uint32_t)((int32_t)cow_qhi(q1) >> 3u);
    t3 = t2 + (t2 >> 0x1fu);
    *out_edx = t3;
    return t3;
    return eax;
}
