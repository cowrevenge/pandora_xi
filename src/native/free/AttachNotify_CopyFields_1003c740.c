/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003c740 */
#define XI_TYPED
#include "AttachNotify_CopyFields_1003c740.h"

uint32_t AttachNotify_CopyFields(struct o_1003c740_0 *self, uintptr_t arg1, uintptr_t *out_edx)
{
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    t1 = ((((struct o_1003c740_1 *)arg1)->f_4_4 ^ (uint32_t)self->f_4) & 0xfu) ^ (uint32_t)self->f_4;
    self->f_4 = t1;
    t2 = ((((struct o_1003c740_1 *)arg1)->f_4_4 ^ (uint32_t)t1) & 0x3f0u) ^ (uint32_t)t1;
    self->f_4 = t2;
    t3 = ((((struct o_1003c740_1 *)arg1)->f_4_4 ^ (uint32_t)t2) & 0xfc00u) ^ (uint32_t)t2;
    self->f_4 = t3;
    t4 = ((((struct o_1003c740_1 *)arg1)->f_6_1 & 1u) << 0x10u) ^ ((uint32_t)t3 & 0xfffeffffu);
    self->f_4 = t4;
    t5 = ((((struct o_1003c740_1 *)arg1)->f_4_4 ^ (uint32_t)t4) & 0x40000u) ^ (uint32_t)t4;
    self->f_4 = t5;
    t6 = ((((struct o_1003c740_1 *)arg1)->f_4_4 ^ (uint32_t)t5) & 0x80000u) ^ (uint32_t)t5;
    self->f_4 = t6;
    t7 = ((((struct o_1003c740_1 *)arg1)->f_4_4 ^ (uint32_t)t6) & 0xf00000u) ^ (uint32_t)t6;
    self->f_4 = t7;
    t8 = ((((struct o_1003c740_1 *)arg1)->f_7_1 & 0xfu) << 0x18u) ^ ((uint32_t)t7 & 0xf0ffffffu);
    self->f_4 = t8;
    *out_edx = t8;
    return (uint32_t)((uint32_t)t7 & 0xf0ffffffu);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define AttachNotify_CopyFields(a0, a1, a2) AttachNotify_CopyFields((struct o_1003c740_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
