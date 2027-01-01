/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e06c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_tskill2_fn_101e06c0_101e06c0.h"

uint32_t menu_tskill2_fn_101e06c0(uint32_t param_1)
{
    uint32_t eax;
    uint32_t edx;
    uint32_t esi;

    xi_st8(XI_PTR(unsigned char *, param_1 + 0x14u), (uint8_t)(0u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x20u), (uint16_t)(0u));
    eax = param_1 + 0x36u;
    edx = param_1 + 0x22u;
L_101e06da: ;
    xi_st8(XI_PTR(unsigned char *, eax - 0x21u), (uint8_t)(0u));
    xi_st16(XI_PTR(unsigned char *, edx), (uint16_t)(0u));
    xi_st8(XI_PTR(unsigned char *, eax), (uint8_t)(0u));
    if ((int32_t)(eax - param_1 - 0x35u) < 10)
    {
        eax = eax + 1u;
        edx = edx + 2u;
        goto L_101e06da;
    }
    eax = eax + 1u;
    return eax;
}
