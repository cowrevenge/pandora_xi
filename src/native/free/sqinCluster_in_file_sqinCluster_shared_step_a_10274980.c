/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10274980 */
#define XI_TYPED
#include "sqinCluster_in_file_sqinCluster_shared_step_a_10274980.h"

void sqinCluster_in_file_sqinCluster_shared_step_a(struct o_10274980_0 *param_1, struct o_10274980_1 *param_2, struct o_10274980_2 *param_3)
{
    param_1->f_0 = param_2->f_0 + param_3->f_0;
    param_1->f_4 = param_2->f_4 + param_3->f_4;
    param_1->f_8 = param_2->f_8 + param_3->f_8;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqinCluster_in_file_sqinCluster_shared_step_a(a0, a1, a2) sqinCluster_in_file_sqinCluster_shared_step_a((struct o_10274980_0 *)(uintptr_t)(a0), (struct o_10274980_1 *)(uintptr_t)(a1), (struct o_10274980_2 *)(uintptr_t)(a2))
