/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002d880 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YmScheduler_fn_1002d880_1002d880.h"

uint32_t YmScheduler_fn_1002d880(struct o_1002d880_0 *self, uint32_t arg1, uintptr_t *out_edx)
{
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = ((uint32_t)(*(uint32_t *)((unsigned char *)self + XI_BY(0x36, 0x6a)) - (uintptr_t)self) - 0x30u) >> 1u;
    t2 = self->f_3c;
    *(uint32_t *)((unsigned char *)self + XI_BY(0x36, 0x6a)) = t1;
    t3 = (((uint32_t)((t2 - (uintptr_t)self) / XI_BY(1, 5) * XI_BY(1, 1))) - 0x30u) >> 1u;
    t4 = *(uint32_t *)((unsigned char *)self + XI_BY(0x42, 0x82));
    self->f_3c = t3;
    t5 = ((uint32_t)(t4 - (uintptr_t)self) - 0x30u) >> 1u;
    t6 = self->f_48;
    *(uint32_t *)((unsigned char *)self + XI_BY(0x42, 0x82)) = t5;
    t7 = (((uint32_t)((t6 - (uintptr_t)self) / XI_BY(1, 5) * XI_BY(1, 1))) - 0x30u) >> 1u;
    t8 = *(uint32_t *)((unsigned char *)self + XI_BY(0x4e, 0x9a));
    self->f_48 = t7;
    t9 = ((uint32_t)(t8 - (uintptr_t)self) - 0x30u) >> 1u;
    t10 = self->f_54;
    *(uint32_t *)((unsigned char *)self + XI_BY(0x4e, 0x9a)) = t9;
    t11 = (((uint32_t)((t10 - (uintptr_t)self) / XI_BY(1, 5) * XI_BY(1, 1))) - 0x30u) >> 1u;
    self->f_54 = t11;
    self->f_14->f_0 = arg1;
    *out_edx = t11;
    return arg1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmScheduler_fn_1002d880(a0, a1, a2) YmScheduler_fn_1002d880((struct o_1002d880_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
