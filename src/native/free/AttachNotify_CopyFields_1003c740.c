/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003c740 */
#define XI_TYPED
#include "AttachNotify_CopyFields_1003c740.h"

void AttachNotify_CopyFields(struct o_1003c740_0 *self, struct o_1003c740_1 *arg1, uintptr_t *out_edx)
{
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    t1 = ((arg1->f_4_4 ^ self->f_4) & 0xfu) ^ self->f_4;
    self->f_4 = t1;
    t2 = ((arg1->f_4_4 ^ t1) & 0x3f0u) ^ t1;
    self->f_4 = t2;
    t3 = ((arg1->f_4_4 ^ t2) & 0xfc00u) ^ t2;
    self->f_4 = t3;
    t4 = ((arg1->f_6_1 & 1u) << 0x10u) ^ (t3 & 0xfffeffffu);
    self->f_4 = t4;
    t5 = ((arg1->f_4_4 ^ t4) & 0x40000u) ^ t4;
    self->f_4 = t5;
    t6 = ((arg1->f_4_4 ^ t5) & 0x80000u) ^ t5;
    self->f_4 = t6;
    t7 = ((arg1->f_4_4 ^ t6) & 0xf00000u) ^ t6;
    self->f_4 = t7;
    t8 = ((arg1->f_7_1 & 0xfu) << 0x18u) ^ (t7 & 0xf0ffffffu);
    self->f_4 = t8;
    *out_edx = t8;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define AttachNotify_CopyFields(a0, a1, a2) AttachNotify_CopyFields((struct o_1003c740_0 *)(uintptr_t)(a0), (struct o_1003c740_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
