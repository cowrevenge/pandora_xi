/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011d840.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "font_char_advance_1011d840.h"

uint32_t font_char_advance(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t t1;
    uint32_t t2;

    if ((int16_t)arg1 < 0)
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)arg1;
        goto L_1011d8a3;
    }
    if ((int16_t)arg1 < 8469) goto L_1011d87f;
    if ((int16_t)arg1 > 8515) goto L_1011d87f;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1 * 4u + xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10621934u)) + (0)) - 0x8454u))) + (34)) - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1 * 4u + xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10621934u)) + (0)) - 0x8454u))) + (32));
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t1));
    *out_edx = t1;
    return arg2 & 0xffffff00u;
L_1011d87f: ;
    if ((uint16_t)arg1 >= 0x440u) goto L_1011d89c;
    t2 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) + (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, 0x1036c428u + (uint32_t)(int16_t)arg1));
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t2));
    *out_edx = t2;
    return arg2 & 0xffffff00u;
L_1011d89c: ;
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) + 0xeu));
    eax = arg2;
L_1011d8a3: ;
    return eax & 0xffffff00u;
    return eax;
}
