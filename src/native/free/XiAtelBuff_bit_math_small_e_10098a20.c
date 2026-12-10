/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10098a20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_bit_math_small_e_10098a20.h"

uint32_t XiAtelBuff_bit_math_small_e(uint32_t arg, uint32_t eax)
{
uint16_t ax = (uint16_t)arg;

    /* cmp ax, 0x40 / jae: unsigned compare */
    if (ax >= 0x40u)
    {
        return 0u;
    }

    /* and eax, 0xffff; mov eax, [eax*4 + 0x1047fc48] */
    return xi_ld32(XI_PTR(unsigned char *, 0x1047fc48u + (uint32_t)ax * 4u));
    return 0u;
}
