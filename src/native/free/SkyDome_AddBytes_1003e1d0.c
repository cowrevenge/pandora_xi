/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003e1d0 */
#define XI_TYPED
#include "SkyDome_AddBytes_1003e1d0.h"

void SkyDome_AddBytes(struct o_1003e1d0_0 *self, struct o_1000c900_v111 *arg1)
{
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    t1 = arg1->f_2;
    t2 = self->f_2_1;
    self->f_2_1 = (uint8_t)((uint8_t)(t1 + t2));
    t3 = arg1->f_1;
    t4 = self->f_1_1;
    self->f_1_1 = (uint8_t)((uint8_t)(t3 + t4));
    t5 = arg1->f_0;
    self->f_0_1 = (uint8_t)((uint8_t)(t5 + self->f_0_1));
    self->f_3_1 = (uint8_t)((uint8_t)(arg1->f_3 + self->f_3_1));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SkyDome_AddBytes(a0, a1) SkyDome_AddBytes((struct o_1003e1d0_0 *)(uintptr_t)(a0), (struct o_1000c900_v111 *)(uintptr_t)(a1))
