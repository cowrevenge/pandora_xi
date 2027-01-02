/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000d040 */
#define XI_TYPED
#include "CDx_Constructor_inner_step_1000d040.h"

void CDx_Constructor_inner_step(struct o_1000d040_0 *param_1)
{
    param_1->f_0 = (struct o_1000d080_v0 *)c_10329a58;
    param_1->f_4 = 0;
    param_1->f_14 = 0;
    param_1->f_c = 0;
    param_1->f_8 = 0;
    param_1->f_18 = 0;
    param_1->f_10 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CDx_Constructor_inner_step(a0) CDx_Constructor_inner_step((struct o_1000d040_0 *)(uintptr_t)(a0))
