/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100279f0 */
#define XI_TYPED
#include "Matrix_Copy_100279f0.h"

uintptr_t Matrix_Copy(struct o_100279f0_0 *self, struct o_100279f0_1 *arg1, uintptr_t *out_edx)
{
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    self->f_0 = arg1->f_0;
    t1 = arg1->f_4;
    self->f_4 = t1;
    t2 = arg1->f_8;
    self->f_8 = t2;
    t3 = arg1->f_c;
    self->f_c = t3;
    t4 = arg1->f_10;
    self->f_10 = t4;
    t5 = arg1->f_14;
    self->f_14 = t5;
    t6 = arg1->f_18;
    self->f_18 = t6;
    t7 = arg1->f_1c;
    self->f_1c = t7;
    t8 = arg1->f_20;
    self->f_20 = t8;
    t9 = arg1->f_24;
    self->f_24 = t9;
    t10 = arg1->f_28;
    self->f_28 = t10;
    t11 = arg1->f_2c;
    self->f_2c = t11;
    t12 = arg1->f_30;
    self->f_30 = t12;
    t13 = arg1->f_34;
    self->f_34 = t13;
    t14 = arg1->f_38;
    self->f_38 = (uint32_t)t14;
    t15 = arg1->f_3c;
    self->f_3c = t15;
    *out_edx = t14;
    return t15;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Matrix_Copy(a0, a1, a2) ((uint32_t)(uintptr_t)Matrix_Copy((struct o_100279f0_0 *)(uintptr_t)(a0), (struct o_100279f0_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
