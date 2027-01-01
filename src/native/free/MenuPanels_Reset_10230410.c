/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10230410.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_Reset_10230410.h"

void MenuPanels_Reset(uint32_t param_1, uint32_t *out_ebx)
{
    uint32_t eax;
    uint32_t edx;

    xi_st32(XI_PTR(unsigned char *, param_1 + 4u), (uint32_t)(0u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 8u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0xau), (uint16_t)(0u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x1bu), (uint8_t)(0u));
    eax = 0u;
    edx = param_1 + 0xcu;
L_10230426: ;
    xi_st16(XI_PTR(unsigned char *, edx), (uint16_t)(0xf200u));
    xi_st8(XI_PTR(unsigned char *, eax + param_1 + 0x16u), (uint8_t)(0u));
    if ((int32_t)(eax + 1u) < 5)
    {
        eax = eax + 1u;
        edx = edx + 2u;
        goto L_10230426;
    }
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x1cu), (uint16_t)(0u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x1eu), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x1fu), (uint8_t)(0u));
    return;
}
