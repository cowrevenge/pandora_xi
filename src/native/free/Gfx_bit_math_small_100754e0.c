/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100754e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Gfx_bit_math_small_100754e0.h"

uint32_t Gfx_bit_math_small(unsigned char *self, uint32_t arg1, uint32_t *out_edx)
{
uint32_t edx;

    if (xi_ld32(self + (0)) != xi_ld32(XI_PTR(unsigned char *, arg1) + (0)))
    {
        edx = xi_ld32(self + (0));
        goto L_1007550f;
    }
    if (xi_ld32(self + (4)) != xi_ld32(XI_PTR(unsigned char *, arg1) + (4)))
    {
        edx = xi_ld32(self + (4));
        goto L_1007550f;
    }
    if (xi_ld32(self + (8)) != xi_ld32(XI_PTR(unsigned char *, arg1) + (8)))
    {
        edx = xi_ld32(self + (8));
        goto L_1007550f;
    }
    if (xi_ld32(self + (12)) != xi_ld32(XI_PTR(unsigned char *, arg1) + (12)))
    {
        edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
        goto L_1007550f;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    *out_edx = edx;
    return (arg1 & 0xffffff00u) | 1u;
L_1007550f: ;
    *out_edx = edx;
    return arg1 & 0xffffff00u;
    return 0u;
}
