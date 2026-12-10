/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10230700.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanelsSubD_bit_math_small_10230700.h"

uint32_t MenuPanelsSubD_bit_math_small(unsigned char *self, uint32_t arg1, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t edx;

    if (xi_ld32(self + (4)) != 0u)
    {
        eax = xi_ld32(self + (4));
        goto L_1023070d;
    }
    eax = xi_ld32(self + (4));
    return eax & 0xffff0000u;
L_1023070d: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (5496)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (5496));
        goto L_1023071d;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (5496));
    return eax & 0xffff0000u;
L_1023071d: ;
    if ((int32_t)arg1 < (int32_t)xi_ld16(XI_PTR(unsigned char *, eax) + (0)))
    {
        edx = xi_ld16(XI_PTR(unsigned char *, eax) + (0));
        goto L_10230730;
    }
    edx = xi_ld16(XI_PTR(unsigned char *, eax) + (0));
    *out_edx = edx;
    return eax & 0xffff0000u;
L_10230730: ;
    *out_edx = edx;
    return (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1 * 0x14u + eax + 4u));
    return eax;
}
