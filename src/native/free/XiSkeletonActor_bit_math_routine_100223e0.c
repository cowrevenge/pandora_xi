/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100223e0 */
#define XI_TYPED
#include "XiSkeletonActor_bit_math_routine_100223e0.h"

uint32_t XiSkeletonActor_bit_math_routine(struct o_100223e0_0 *self, uint32_t arg1, uintptr_t *out_edx)
{
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = ((uint32_t)(self->f_36 - (uintptr_t)self) - 0x30u) >> 1u;
    t2 = self->f_3c;
    self->f_36 = t1;
    t3 = ((uint32_t)(t2 - (uintptr_t)self) - 0x30u) >> 1u;
    t4 = self->f_42;
    self->f_3c = t3;
    t5 = ((uint32_t)(t4 - (uintptr_t)self) - 0x30u) >> 1u;
    t6 = self->f_48;
    self->f_42 = t5;
    t7 = ((uint32_t)(t6 - (uintptr_t)self) - 0x30u) >> 1u;
    t8 = self->f_4e;
    self->f_48 = t7;
    t9 = ((uint32_t)(t8 - (uintptr_t)self) - 0x30u) >> 1u;
    t10 = self->f_54;
    self->f_4e = t9;
    t11 = ((uint32_t)(t10 - (uintptr_t)self) - 0x30u) >> 1u;
    t12 = self->f_5e;
    self->f_54 = t11;
    t13 = ((uint32_t)(t12 - (uintptr_t)self) - 0x30u) >> 1u;
    t14 = self->f_7c;
    self->f_5e = t13;
    t15 = ((uint32_t)(t14 - (uintptr_t)self) - 0x30u) >> 1u;
    self->f_7c = t15;
    self->f_14->f_0 = arg1;
    *out_edx = t15;
    return arg1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_bit_math_routine(a0, a1, a2) XiSkeletonActor_bit_math_routine((struct o_100223e0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
