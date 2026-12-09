/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1008eda0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_bit_math_routine_1008eda0.h"

void XiAtelBuff_bit_math_routine(unsigned char *self, uint32_t in_eax, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;

    if ((int8_t)xi_ld8(self + (288)) < 0)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(self + (288));
        goto L_1008edb5;
    }
    ecx = xi_ld32(self + (212));
    eax = ecx + 0x24u;
    edx = 0x10u;
L_100b669a: ;
    xi_st16(XI_PTR(unsigned char *, eax) + (2), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, eax) + (0), (uint16_t)(0xffu));
    xi_st32(XI_PTR(unsigned char *, eax) + (24), (uint32_t)(0xbf800000u));
    xi_st32(XI_PTR(unsigned char *, eax) + (28), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, eax) + (22), (uint8_t)(0u));
    if (edx != 1u)
    {
        eax = eax + 0x20u;
        edx = edx - 1u;
        goto L_100b669a;
    }
    eax = eax + 0x20u;
    edx = edx - 1u;
    *out_edx = edx;
    return;
L_1008edb5: ;
    return;
}
