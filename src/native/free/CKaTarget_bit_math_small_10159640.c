/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10159640.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CKaTarget_bit_math_small_10159640.h"

uint32_t CKaTarget_bit_math_small(unsigned char *self)
{
uint32_t eax;

    if (xi_ld32(self + (8)) != 0u)
    {
        eax = xi_ld32(self + (8));
        goto L_1015964a;
    }
    eax = xi_ld32(self + (8));
    return eax & 0xffffff00u;
L_1015964a: ;
    return (xi_ld32(XI_PTR(unsigned char *, eax) + (120)) & 0xff000000u) | (xi_ld32(XI_PTR(unsigned char *, eax) + (120)) & 0xff000000u) == 0x1000000u;
    return eax;
}
