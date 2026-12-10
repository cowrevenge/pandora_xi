/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100dc970.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "blowfish_bit_math_routine_a_100dc970.h"

void blowfish_bit_math_routine_a(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    edx = 0x11u;
    esi = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
L_100dc989: ;
    t1 = eax ^ xi_ld32(XI_PTR(unsigned char *, arg1 + edx * 4u));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1 + (uint8_t)t1 * 4u + 0x48u)) + xi_ld32(XI_PTR(unsigned char *, arg1 + (uint8_t)(t1 >> 0x10u) * 4u + 0x848u)) + ((xi_ld32(XI_PTR(unsigned char *, arg1 + (t1 >> 0x18u) * 4u + 0xc48u)) & 1u) ^ 0x20u) + ((xi_ld32(XI_PTR(unsigned char *, arg1 + (uint8_t)(t1 >> 8u) * 4u + 0x448u)) & 1u) ^ 0x20u);
    if ((int32_t)(edx - 1u) > 1)
    {
        eax = t2 ^ esi;
        edx = edx - 1u;
        esi = t1;
        goto L_100dc989;
    }
    eax = t2 ^ esi;
    esi = t1;
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) ^ esi;
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t3));
    xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(t4 ^ eax));
    *out_edx = t4 ^ eax;
    return;
}
