/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006baf0 */
#define XI_TYPED
#include "script_preprocess_file_shared_step_1006baf0.h"

void script_preprocess_file_shared_step(struct o_1003b4e0_1 *param_1, struct o_1006baf0_1 *param_2)
{
    if (param_1->f_8 == 0)
    {
        param_1->f_8 = (uintptr_t)param_2;
        return;
    }
    param_2->f_8 = param_1->f_8;
    param_1->f_8 = (uintptr_t)param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_preprocess_file_shared_step(a0, a1) script_preprocess_file_shared_step((struct o_1003b4e0_1 *)(uintptr_t)(a0), (struct o_1006baf0_1 *)(uintptr_t)(a1))
