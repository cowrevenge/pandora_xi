/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001b990 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "KzAfterImage_KzAfterImage_push_trail_point_first_1001b990.h"

uintptr_t KzAfterImage_KzAfterImage_push_trail_point_first(struct o_1001b990_0 *param_1, struct o_1001b990_1 *param_2, struct o_1001b990_1 *param_3, struct o_1001b990_3 *param_4, struct o_1001b990_3 *param_5)
{
    uintptr_t eax;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    param_1->a_40[(int32_t)((uint32_t)(*(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x14a8, 0x2950))))].f_0 = param_2->f_0;
    t1 = param_2->f_4;
    param_1->a_40[(int32_t)((uint32_t)(*(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x14a8, 0x2950))))].f_4 = t1;
    t2 = param_2->f_8;
    param_1->a_40[(int32_t)((uint32_t)(*(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x14a8, 0x2950))))].f_8 = t2;
    t3 = param_2->f_c;
    param_1->a_40[(int32_t)((uint32_t)(*(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x14a8, 0x2950))))].f_c = t3;
    param_1->a_540[(int32_t)((uint32_t)(*(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x14a8, 0x2950))))].f_0 = param_3->f_0;
    t4 = param_3->f_4;
    param_1->a_540[(int32_t)((uint32_t)(*(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x14a8, 0x2950))))].f_4 = t4;
    t5 = param_3->f_8;
    param_1->a_540[(int32_t)((uint32_t)(*(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x14a8, 0x2950))))].f_8 = t5;
    t6 = param_3->f_c;
    param_1->a_540[(int32_t)((uint32_t)(*(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x14a8, 0x2950))))].f_c = t6;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0xa40, 0x1480) + ((int32_t)((uint32_t)(*(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x14a8, 0x2950))))) * XI_BY(16, 32)) = param_4->f_0;
    t7 = param_4->f_4;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0xa44, 0x1488) + ((int32_t)((uint32_t)(*(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x14a8, 0x2950))))) * XI_BY(16, 32)) = t7;
    t8 = (uint32_t)param_4->f_8;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0xa48, 0x1490) + ((int32_t)((uint32_t)(*(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x14a8, 0x2950))))) * XI_BY(16, 32)) = t8;
    t9 = (uint32_t)param_4->f_c;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0xa4c, 0x1498) + ((int32_t)((uint32_t)(*(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x14a8, 0x2950))))) * XI_BY(16, 32)) = t9;
    param_1->a_f40[(int32_t)((uint32_t)(*(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x14a8, 0x2950))))].f_0 = (uint32_t)param_5->f_0;
    t10 = (uint32_t)param_5->f_4;
    param_1->a_f40[(int32_t)((uint32_t)(*(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x14a8, 0x2950))))].f_4 = t10;
    t11 = (uint32_t)param_5->f_8;
    param_1->a_f40[(int32_t)((uint32_t)(*(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x14a8, 0x2950))))].f_8 = t11;
    t12 = (uint32_t)param_5->f_c;
    param_1->a_f40[(int32_t)((uint32_t)(*(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x14a8, 0x2950))))].f_c = t12;
    if (((int32_t)((uint32_t)(*(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x14a8, 0x2950))) + 1u)) <= 79)
    {
        eax = (uint32_t)(*(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x14a8, 0x2950))) + 1u;
    }
    else
    {
        eax = (uint32_t)(*(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x14a8, 0x2950))) + 1u;
        eax = ((uint32_t)eax) - 0x50u;
    }
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x14a8, 0x2950)) = eax;
    t13 = (uint32_t)(*(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x14ac, 0x2958))) + 1u;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x14ac, 0x2958)) = t13;
    return t13;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzAfterImage_KzAfterImage_push_trail_point_first(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)KzAfterImage_KzAfterImage_push_trail_point_first((struct o_1001b990_0 *)(uintptr_t)(a0), (struct o_1001b990_1 *)(uintptr_t)(a1), (struct o_1001b990_1 *)(uintptr_t)(a2), (struct o_1001b990_3 *)(uintptr_t)(a3), (struct o_1001b990_3 *)(uintptr_t)(a4)))
