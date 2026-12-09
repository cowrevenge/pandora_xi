/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a4330.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_bit_math_small_h_100a4330.h"

uint32_t XiAtelBuff_bit_math_small_h(unsigned char *self, uint32_t arg1, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    if (xi_ld32(self + (0)) == 0u)
    {
        eax = xi_ld32(self + (0));
        goto L_100a435c;
    }
    eax = xi_ld32(self + (0));
    if (xi_ld16(XI_PTR(unsigned char *, eax) + (0)) == 0u) goto L_100a435c;
    t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, eax) + (16));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(t2));
    t3 = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(t3));
    t4 = xi_ld32(XI_PTR(unsigned char *, eax) + (24));
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(t4));
    *out_edx = t3;
    return (t4 & 0xffffff00u) | 1u;
L_100a435c: ;
    return eax & 0xffffff00u;
    return eax;
}
