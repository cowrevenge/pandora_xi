/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101adec0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_ShortcutSet_101adec0.h"

void TextInputFiles_ShortcutSet(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    xi_st32(XI_PTR(unsigned char *, param_1 + 4u), (uint32_t)(param_2));
    xi_st32(XI_PTR(unsigned char *, param_1 + 8u), (uint32_t)(param_3));
    eax = param_4;
    edx = param_3;
L_101aded8: ;
    t1 = xi_ld8(XI_PTR(unsigned char *, eax));
    xi_st8(XI_PTR(unsigned char *, eax + param_1 - param_4 + 0xcu), (uint8_t)((uint8_t)t1));
    if ((uint8_t)t1 != 0u)
    {
        eax = eax + 1u;
        edx = (edx & 0xffffff00u) | t1;
        goto L_101aded8;
    }
    edx = (edx & 0xffffff00u) | t1;
    eax = param_5;
L_101adeee: ;
    t2 = xi_ld8(XI_PTR(unsigned char *, eax));
    xi_st8(XI_PTR(unsigned char *, eax + param_1 - param_5 + 0x85u), (uint8_t)((uint8_t)t2));
    if ((uint8_t)t2 != 0u)
    {
        eax = eax + 1u;
        edx = (edx & 0xffffff00u) | t2;
        goto L_101adeee;
    }
    edx = (edx & 0xffffff00u) | t2;
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x104u), (uint8_t)((uint8_t)edx));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x100u), (uint32_t)(param_6));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x105u), (uint8_t)(2u));
    return;
}
