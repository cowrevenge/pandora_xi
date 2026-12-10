/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100df460.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "huffman_bit_math_routine_100df460.h"

uint32_t huffman_bit_math_routine(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;

    if (arg2 < 0x800u) goto L_100df4a1;
    if (arg4 < 0x900u) goto L_100df4a1;
    eax = 0u;
    ecx = arg3 + 5u;
L_100df482: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, ecx) + (-4));
    xi_st32(XI_PTR(unsigned char *, arg1 + eax * 4u), (uint32_t)(t1));
    xi_st32(XI_PTR(unsigned char *, arg1 + eax * 4u + 0x400u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (0))));
    if (eax + 1u < 0x100u)
    {
        eax = eax + 1u;
        ecx = ecx + 9u;
        goto L_100df482;
    }
    eax = eax + 1u;
    *out_edx = arg1;
    return eax & 0xffffff00u;
L_100df4a1: ;
    return (in_eax & 0xffffff00u) | (uint8_t)(in_eax | 0xffu);
    return eax;
}
