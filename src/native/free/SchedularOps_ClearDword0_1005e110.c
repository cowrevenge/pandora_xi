/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005e110 */
#define XI_TYPED
#include "SchedularOps_ClearDword0_1005e110.h"

void SchedularOps_ClearDword0(struct o_10004ed0_0 *param_1)
{
    param_1->f_0 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SchedularOps_ClearDword0(a0) SchedularOps_ClearDword0((struct o_10004ed0_0 *)(uintptr_t)(a0))
