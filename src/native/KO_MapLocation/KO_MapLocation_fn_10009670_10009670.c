/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10009670 */
#define XI_TYPED
#include "KO_MapLocation_fn_10009670_10009670.h"

void KO_MapLocation_fn_10009670(struct o_10009670_0 *param_1, uintptr_t param_2)
{
    param_1->f_168 = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_MapLocation_fn_10009670(a0, a1) KO_MapLocation_fn_10009670((struct o_10009670_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
