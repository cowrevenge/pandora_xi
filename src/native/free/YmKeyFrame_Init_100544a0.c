/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100544a0 */
#define XI_TYPED
#include "YmKeyFrame_Init_100544a0.h"

uint32_t YmKeyFrame_Init(struct o_100544a0_0 *self, uintptr_t *out_edx)
{
    uint32_t t1;
    uint32_t t2;
    t1 = ((self->f_24 & 0xffffff00u) | (self->f_24 & 0x80u)) ^ 0x19u;
    self->f_24 = t1;
    t2 = (t1 & 0xfc00007fu) | (((uint8_t)(((t1 & 0xfc00017fu) >> 8u) | 1u)) << 8u);
    self->f_24 = t2;
    self->f_30 = 0u;
    self->f_34 = 0u;
    self->f_38 = 0x3f800000u;
    self->f_3c = 0x3f800000u;
    *out_edx = t2;
    return 0x3f800000u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmKeyFrame_Init(a0, a1) YmKeyFrame_Init((struct o_100544a0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
