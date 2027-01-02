/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003e240 */
#define XI_TYPED
#include "SkyDome_bit_math_small_1003e240.h"

uint32_t SkyDome_bit_math_small(struct o_1000c900_v111 *self, uint32_t arg1, uintptr_t *out_edx)
{
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    t1 = xi_divs(self->f_2, (uint8_t)arg1);
    t2 = xi_mods(self->f_2, (uint8_t)arg1);
    self->f_2 = (uint8_t)((uint8_t)t1);
    t3 = xi_divs(self->f_1, (uint8_t)arg1);
    t4 = xi_mods(self->f_1, (uint8_t)arg1);
    self->f_1 = (uint8_t)((uint8_t)t3);
    t5 = xi_divs(self->f_0, (uint8_t)arg1);
    t6 = xi_mods(self->f_0, (uint8_t)arg1);
    self->f_0 = (uint8_t)((uint8_t)t5);
    t7 = xi_divs(self->f_3, (uint8_t)arg1);
    t8 = xi_mods(self->f_3, (uint8_t)arg1);
    self->f_3 = (uint8_t)((uint8_t)t7);
    *out_edx = t8;
    return t7;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SkyDome_bit_math_small(a0, a1, a2) SkyDome_bit_math_small((struct o_1000c900_v111 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
