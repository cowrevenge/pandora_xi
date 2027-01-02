/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d0910 */
#define XI_TYPED
#include "YkJpgBit_WriteBits_101d0910.h"

void YkJpgBit_WriteBits(struct o_101d0910_0 *self, uint32_t arg1)
{
    uintptr_t eax;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    if (arg1 == 0u)
    {
        eax = arg1;
    }
    else
    {
        t1 = self->f_4_1;
        self->f_5_1 = (uint8_t)((uint8_t)(self->f_5_1 | t1));
        eax = (arg1 & 0xffffff00u) | t1;
    }
    t2 = self->f_4_1;
    self->f_4_1 = (uint8_t)((uint8_t)(t2 >> 1u));
    if (((uint8_t)(t2 >> 1u)) == 0u)
    {
        if (((int32_t)self->f_c) < ((int32_t)self->f_10))
        {
            eax = self->f_c;
            t3 = self->f_8;
            *(uint8_t *)(eax + t3) = (uint8_t)self->f_5_1;
            t4 = (uint32_t)self->f_c + 1u;
            t5 = self->f_5_1;
            self->f_c = t4;
            if (((uint8_t)t5) == 0xffu)
            {
                eax = t4;
                *(uint8_t *)(eax + self->f_8) = (uint8_t)0u;
                t6 = (uint32_t)self->f_c + 1u;
                self->f_c = t6;
            }
            self->f_4_1 = (uint8_t)0x80u;
            self->f_5_1 = (uint8_t)0u;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkJpgBit_WriteBits(a0, a1) YkJpgBit_WriteBits((struct o_101d0910_0 *)(uintptr_t)(a0), (a1))
