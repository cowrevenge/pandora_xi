/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10055250 */
#define XI_TYPED
#include "CMoTask_unlink_from_list_10055250.h"

uintptr_t CMoTask_unlink_from_list(uintptr_t param_1)
{
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    if (((struct o_10055250_0 *)param_1)->f_14 == 0)
    {
        eax = ((struct o_10055250_0 *)param_1)->f_14;
    }
    else
    {
        if (((struct o_10055250_0 *)param_1)->f_4 != 0)
        {
            eax = (uintptr_t)((struct o_10055250_0 *)param_1)->f_4;
            t1 = (uintptr_t)((struct o_10055250_0 *)param_1)->f_10;
            ((struct o_10055250_v5 *)eax)->f_10 = t1;
        }
        if (((struct o_10055250_0 *)param_1)->f_10 == 0)
        {
            eax = (uintptr_t)((struct o_10055250_0 *)param_1)->f_10;
        }
        else
        {
            eax = (uintptr_t)((struct o_10055250_0 *)param_1)->f_10;
            t2 = (uintptr_t)((struct o_10055250_0 *)param_1)->f_4;
            ((struct o_10005a40_v7412 *)eax)->f_4 = t2;
        }
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoTask_unlink_from_list(a0) ((uint32_t)(uintptr_t)CMoTask_unlink_from_list((uintptr_t)(uintptr_t)(a0)))
