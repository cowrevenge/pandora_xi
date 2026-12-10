/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011d020.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Font_bit_math_small_1011d020.h"

uint32_t Font_bit_math_small(unsigned char *self, uint32_t arg1, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;

    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (0)) == 0u)
    {
        eax = 0u;
        edx = arg1;
        goto L_1011d048;
    }
    eax = 0u;
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (0)));
    edx = arg1;
L_1011d02e: ;
    if (xi_ld16(XI_PTR(unsigned char *, edx) + (2)) != 0u)
    {
        eax = eax + (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, 0x1036c428u + (uint16_t)ecx));
        ecx = ((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, 0x1036c428u + (uint16_t)ecx)) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edx) + (2));
        edx = edx + 2u;
        goto L_1011d02e;
    }
    eax = eax + (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, 0x1036c428u + (uint16_t)ecx));
    edx = edx + 2u;
L_1011d048: ;
    *out_edx = edx;
    return eax;
    return eax;
}
