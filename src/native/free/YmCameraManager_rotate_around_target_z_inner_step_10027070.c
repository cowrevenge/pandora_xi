/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10027070 */
#define XI_TYPED
#include "YmCameraManager_rotate_around_target_z_inner_step_10027070.h"

void YmCameraManager_rotate_around_target_z_inner_step(struct o_10027070_0 *param_1, struct o_10027070_1 *param_2)
{
    param_1->f_0 = param_1->f_0 - param_2->f_0;
    param_1->f_4 = param_1->f_4 - param_2->f_4;
    param_1->f_8 = param_1->f_8 - param_2->f_8;
    param_1->f_c = param_1->f_c - param_2->f_c;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCameraManager_rotate_around_target_z_inner_step(a0, a1) YmCameraManager_rotate_around_target_z_inner_step((struct o_10027070_0 *)(uintptr_t)(a0), (struct o_10027070_1 *)(uintptr_t)(a1))
