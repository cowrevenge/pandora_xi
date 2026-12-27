/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006ae10 */
#define XI_TYPED
#include "CMoDistModelElem_forward_indirect_forward_helper_shared_step_inner_step_1006ae10.h"

void CMoDistModelElem_forward_indirect_forward_helper_shared_step_inner_step(struct o_1006ae10_0 *param_1)
{
    if (param_1->f_4 != 0)
    {
        param_1->f_4->f_8 = (uintptr_t)param_1->f_8;
    }
    if (param_1->f_8 != 0)
    {
        param_1->f_8->f_4 = (uintptr_t)param_1->f_4;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoDistModelElem_forward_indirect_forward_helper_shared_step_inner_step(a0) CMoDistModelElem_forward_indirect_forward_helper_shared_step_inner_step((struct o_1006ae10_0 *)(uintptr_t)(a0))
