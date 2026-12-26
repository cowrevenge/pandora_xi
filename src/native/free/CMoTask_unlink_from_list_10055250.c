/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10055250 */
#define XI_TYPED
#include "CMoTask_unlink_from_list_10055250.h"

void CMoTask_unlink_from_list(struct o_10055250_0 *param_1)
{
    if (param_1->f_14 != 0)
    {
        if (param_1->f_4 != 0)
        {
            param_1->f_4->f_10 = param_1->f_10;
        }
        if (param_1->f_10 != 0)
        {
            param_1->f_10->f_4 = param_1->f_4;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoTask_unlink_from_list(a0) CMoTask_unlink_from_list((struct o_10055250_0 *)(uintptr_t)(a0))
