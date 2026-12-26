/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102800c0 */
#define XI_TYPED
#include "sqinCluster_do_Multiply_thunk_inner_step_102800c0.h"

void sqinCluster_do_Multiply_thunk_inner_step(struct o_102800c0_0 *param_1, struct o_102800c0_1 *param_2)
{
    param_1->f_0 = param_1->f_0 - param_2->f_0;
    param_1->f_4 = param_1->f_4 - param_2->f_4;
    param_1->f_8 = param_1->f_8 - param_2->f_8;
    param_1->f_c = param_1->f_c - param_2->f_c;
    param_1->f_10 = param_1->f_10 - param_2->f_10;
    param_1->f_14 = param_1->f_14 - param_2->f_14;
    param_1->f_18 = param_1->f_18 - param_2->f_18;
    param_1->f_1c = param_1->f_1c - param_2->f_1c;
    param_1->f_20 = param_1->f_20 - param_2->f_20;
    param_1->f_24 = param_1->f_24 - param_2->f_24;
    param_1->f_28 = param_1->f_28 - param_2->f_28;
    param_1->f_2c = param_1->f_2c - param_2->f_2c;
    param_1->f_30 = param_1->f_30 - param_2->f_30;
    param_1->f_34 = param_1->f_34 - param_2->f_34;
    param_1->f_38 = param_1->f_38 - param_2->f_38;
    param_1->f_3c = param_1->f_3c - param_2->f_3c;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqinCluster_do_Multiply_thunk_inner_step(a0, a1) sqinCluster_do_Multiply_thunk_inner_step((struct o_102800c0_0 *)(uintptr_t)(a0), (struct o_102800c0_1 *)(uintptr_t)(a1))
