/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a5730 */
#define XI_TYPED
#include "XiControlActor_XiControlActor_compute_100a5730.h"

void XiControlActor_XiControlActor_compute(struct o_100a5730_0 *param_1)
{
    param_1->f_0 = (uintptr_t)c_1032df88;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiControlActor_XiControlActor_compute(a0) XiControlActor_XiControlActor_compute((struct o_100a5730_0 *)(uintptr_t)(a0))
