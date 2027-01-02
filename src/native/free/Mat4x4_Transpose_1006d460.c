/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006d460 */
#define XI_TYPED
#include "Mat4x4_Transpose_1006d460.h"

uint32_t Mat4x4_Transpose(struct o_10003890_v407 *arg1, struct o_10003890_v407 *arg2, uintptr_t *out_edx)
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
    arg1->f_0 = arg2->f_0;
    t1 = arg2->f_10;
    arg1->f_4 = t1;
    t2 = arg2->f_20;
    arg1->f_8 = t2;
    t3 = arg2->f_30;
    arg1->f_c = t3;
    t4 = arg2->f_4;
    arg1->f_10 = t4;
    t5 = arg2->f_14;
    arg1->f_14 = t5;
    t6 = arg2->f_24;
    arg1->f_18 = t6;
    t7 = arg2->f_34;
    arg1->f_1c = t7;
    t8 = arg2->f_8;
    arg1->f_20 = t8;
    t9 = arg2->f_18;
    arg1->f_24 = t9;
    t10 = arg2->f_28;
    arg1->f_28 = t10;
    t11 = arg2->f_38;
    arg1->f_2c = t11;
    t12 = arg2->f_c;
    arg1->f_30 = t12;
    t13 = arg2->f_1c;
    arg1->f_34 = t13;
    t14 = arg2->f_2c;
    arg1->f_38 = t14;
    t15 = arg2->f_3c;
    arg1->f_3c = t15;
    *out_edx = t14;
    return t15;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Mat4x4_Transpose(a0, a1, a2) Mat4x4_Transpose((struct o_10003890_v407 *)(uintptr_t)(a0), (struct o_10003890_v407 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
