/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001baf0 */
#define XI_TYPED
#include "KzAfterImage_KzAfterImage_push_trail_point_second_1001baf0.h"

void KzAfterImage_KzAfterImage_push_trail_point_second(struct o_1001baf0_0 *param_1, struct o_1000f790_1 *param_2, struct o_1000f790_1 *param_3, uintptr_t *out_eax)
{
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    param_1->a_1440[(int32_t)((uint32_t)param_1->f_14b4)].f_0 = param_2->f_0;
    t1 = param_2->f_4;
    param_1->a_1440[(int32_t)((uint32_t)param_1->f_14b4)].f_4 = t1;
    t2 = param_2->f_8;
    param_1->a_1440[(int32_t)((uint32_t)param_1->f_14b4)].f_8 = t2;
    t3 = param_2->f_c;
    param_1->a_1440[(int32_t)((uint32_t)param_1->f_14b4)].f_c = t3;
    param_1->a_1470[(int32_t)((uint32_t)param_1->f_14b4)].f_0 = param_3->f_0;
    t4 = param_3->f_4;
    param_1->a_1470[(int32_t)((uint32_t)param_1->f_14b4)].f_4 = t4;
    t5 = param_3->f_8;
    param_1->a_1470[(int32_t)((uint32_t)param_1->f_14b4)].f_8 = t5;
    t6 = param_3->f_c;
    param_1->a_1470[(int32_t)((uint32_t)param_1->f_14b4)].f_c = t6;
    t7 = (uint32_t)param_1->f_14b4 + 1u;
    param_1->f_14b4 = t7;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzAfterImage_KzAfterImage_push_trail_point_second(a0, a1, a2, a3) KzAfterImage_KzAfterImage_push_trail_point_second((struct o_1001baf0_0 *)(uintptr_t)(a0), (struct o_1000f790_1 *)(uintptr_t)(a1), (struct o_1000f790_1 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
