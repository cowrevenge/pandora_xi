/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10055250 */
#define XI_TYPED
#include "CMoTask_unlink_from_list_10055250.h"

void CMoTask_unlink_from_list(uintptr_t param_1)
{
    if (((struct o_10055250_0 *)param_1)->f_14 != 0)
    {
        if (((struct o_10055250_0 *)param_1)->f_4 != 0)
        {
            ((struct o_10055250_0 *)param_1)->f_4->f_10 = (uintptr_t)((struct o_10055250_0 *)param_1)->f_10;
        }
        if (((struct o_10055250_0 *)param_1)->f_10 != 0)
        {
            ((struct o_10055250_0 *)param_1)->f_10->f_4 = (uintptr_t)((struct o_10055250_0 *)param_1)->f_4;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoTask_unlink_from_list(a0) CMoTask_unlink_from_list((uintptr_t)(uintptr_t)(a0))
