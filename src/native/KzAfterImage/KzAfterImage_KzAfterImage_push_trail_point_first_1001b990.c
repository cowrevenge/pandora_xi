/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001b990 */
#define XI_TYPED
#include "KzAfterImage_KzAfterImage_push_trail_point_first_1001b990.h"

uint32_t KzAfterImage_KzAfterImage_push_trail_point_first(struct o_1001b990_0 *param_1, struct o_1000f790_1 *param_2, struct o_1000f790_1 *param_3, struct o_1000f790_1 *param_4, struct o_1000f790_1 *param_5)
{
    uint32_t eax;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    param_1->a_40[(int32_t)(param_1->f_14a8_4)].f_0 = param_2->f_0;
    t1 = param_2->f_4;
    param_1->a_40[(int32_t)(param_1->f_14a8_4)].f_4 = t1;
    t2 = param_2->f_8;
    param_1->a_40[(int32_t)(param_1->f_14a8_4)].f_8 = t2;
    t3 = param_2->f_c;
    param_1->a_40[(int32_t)(param_1->f_14a8_4)].f_c = t3;
    param_1->a_540[(int32_t)(param_1->f_14a8_4)].f_0 = param_3->f_0;
    t4 = param_3->f_4;
    param_1->a_540[(int32_t)(param_1->f_14a8_4)].f_4 = t4;
    t5 = param_3->f_8;
    param_1->a_540[(int32_t)(param_1->f_14a8_4)].f_8 = t5;
    t6 = param_3->f_c;
    param_1->a_540[(int32_t)(param_1->f_14a8_4)].f_c = t6;
    param_1->a_a40[(int32_t)(param_1->f_14a8_4)].f_0 = param_4->f_0;
    t7 = param_4->f_4;
    param_1->a_a40[(int32_t)(param_1->f_14a8_4)].f_4 = t7;
    t8 = param_4->f_8;
    param_1->a_a40[(int32_t)(param_1->f_14a8_4)].f_8 = t8;
    t9 = param_4->f_c;
    param_1->a_a40[(int32_t)(param_1->f_14a8_4)].f_c = t9;
    param_1->a_f40_16[(int32_t)(param_1->f_14a8_4)].f_0 = param_5->f_0;
    t10 = param_5->f_4;
    param_1->a_f40_16[(int32_t)(param_1->f_14a8_4)].f_4 = t10;
    t11 = param_5->f_8;
    param_1->a_f40_16[(int32_t)(param_1->f_14a8_4)].f_8 = t11;
    t12 = param_5->f_c;
    param_1->a_f40_16[(int32_t)(param_1->f_14a8_4)].f_c = t12;
    if (((int32_t)(param_1->f_14a8_4 + 1u)) <= 79)
    {
        eax = param_1->f_14a8_4 + 1u;
    }
    else
    {
        eax = param_1->f_14a8_4 + 1u;
        eax = eax - 0x50u;
    }
    param_1->f_14a8_4 = eax;
    t13 = param_1->f_14ac_4 + 1u;
    param_1->f_14ac_4 = t13;
    return t13;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzAfterImage_KzAfterImage_push_trail_point_first(a0, a1, a2, a3, a4) KzAfterImage_KzAfterImage_push_trail_point_first((struct o_1001b990_0 *)(uintptr_t)(a0), (struct o_1000f790_1 *)(uintptr_t)(a1), (struct o_1000f790_1 *)(uintptr_t)(a2), (struct o_1000f790_1 *)(uintptr_t)(a3), (struct o_1000f790_1 *)(uintptr_t)(a4))
