/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10280020 */
#define XI_TYPED
#include "SqhiNode_do_sq_matrix44_copy_shared_step_10280020.h"

void SqhiNode_do_sq_matrix44_copy_shared_step(struct o_10028170_0 *param_1, struct o_10280020_1 *param_2, struct o_10280020_2 *param_3)
{
    param_1->f_0 = param_2->f_0_4 - param_3->f_0_4;
    param_1->f_4 = param_2->f_4_4 - param_3->f_4_4;
    param_1->f_8 = param_2->f_8_4 - param_3->f_8_4;
    param_1->f_c = param_2->f_c_4 - param_3->f_c_4;
    param_1->f_10 = param_2->f_10 - param_3->f_10;
    param_1->f_14 = param_2->f_14 - param_3->f_14;
    param_1->f_18 = param_2->f_18 - param_3->f_18;
    param_1->f_1c = param_2->f_1c - param_3->f_1c;
    param_1->f_20 = param_2->f_20 - param_3->f_20;
    param_1->f_24 = param_2->f_24 - param_3->f_24;
    param_1->f_28 = param_2->f_28 - param_3->f_28;
    param_1->f_2c = param_2->f_2c - param_3->f_2c;
    param_1->f_30 = param_2->f_30 - param_3->f_30;
    param_1->f_34 = param_2->f_34 - param_3->f_34;
    param_1->f_38 = param_2->f_38 - param_3->f_38;
    param_1->f_3c = param_2->f_3c - param_3->f_3c;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqhiNode_do_sq_matrix44_copy_shared_step(a0, a1, a2) SqhiNode_do_sq_matrix44_copy_shared_step((struct o_10028170_0 *)(uintptr_t)(a0), (struct o_10280020_1 *)(uintptr_t)(a1), (struct o_10280020_2 *)(uintptr_t)(a2))
