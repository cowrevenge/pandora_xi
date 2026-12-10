/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10098820.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_bit_math_small_a_10098820.h"

uint32_t XiAtelBuff_bit_math_small_a(uint32_t arg, uint32_t eax)
{
uint16_t ax = (uint16_t)arg;

    /* cmp ax, 4 / jae: unsigned comparison on the low 16 bits */
    if (ax >= 4u)
    {
        return 0u;
    }

    /* and eax, 0xffff then mov eax, [eax*4 + 0x1047fc08] */
    return xi_ld32(XI_PTR(unsigned char *, 0x1047fc08u + (uint32_t)ax * 4u));
    return 0u;
}
