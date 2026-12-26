/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10026f70 */
#define XI_TYPED
#include "XiDoorActor_GetTargetableBBX_inner_step_10026f70.h"

void XiDoorActor_GetTargetableBBX_inner_step(struct o_10026f70_0 *param_1, struct o_10026f70_1 *param_2, struct o_10026f70_2 *param_3)
{
    param_1->f_0 = param_2->f_0 + param_3->f_0;
    param_1->f_4 = param_2->f_4 + param_3->f_4;
    param_1->f_8 = param_2->f_8 + param_3->f_8;
    param_1->f_c = param_2->f_c + param_3->f_c;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDoorActor_GetTargetableBBX_inner_step(a0, a1, a2) XiDoorActor_GetTargetableBBX_inner_step((struct o_10026f70_0 *)(uintptr_t)(a0), (struct o_10026f70_1 *)(uintptr_t)(a1), (struct o_10026f70_2 *)(uintptr_t)(a2))
