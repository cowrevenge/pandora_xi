/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10099aa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "char_bit_math_small_10099aa0.h"

uint32_t char_bit_math_small(uint32_t arg1, uint32_t *out_edx)
{
if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (10)) & 4u) == 0u) goto L_10099ab6;
    if ((xi_ld32(XI_PTR(unsigned char *, arg1) + (36)) & 0x8000000u) == 0u) goto L_10099ab6;
    return (arg1 & 0xffffff00u) | 1u;
L_10099ab6: ;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, arg1) + (8)) * 4u));
    return (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, arg1) + (8)) * 4u))) + (300)) >> 0xdu & 0xffffff00u) | (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, arg1) + (8)) * 4u))) + (300)) >> 0xdu & 1u);
    return 0u;
}
