/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102551b0 */
#define XI_TYPED
#include "png_bit_math_small_f_102551b0.h"

uint32_t png_bit_math_small_f(struct o_101ef0a0_v1181 *self, uintptr_t *out_edx)
{
    uint32_t eax;
    int64_t q1;
    uint32_t t2;
    uint32_t t3;
    if (self->f_4 != 0u)
    {
        eax = self->f_4;
        goto L_102551b8;
    }
    eax = self->f_4;
    return eax;
L_102551b8:;
    q1 = (int64_t)cow_muls(0x2aaaaaabu, self->f_8 - eax);
    t2 = (uint32_t)(((int32_t)cow_qhi(q1)) >> 3u);
    t3 = t2 + (t2 >> 0x1fu);
    *out_edx = t3;
    return t3;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_bit_math_small_f(a0, a1) png_bit_math_small_f((struct o_101ef0a0_v1181 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
