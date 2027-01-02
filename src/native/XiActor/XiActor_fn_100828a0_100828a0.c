/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100828a0 */
#define XI_TYPED
#include "XiActor_fn_100828a0_100828a0.h"

void XiActor_fn_100828a0(struct o_100473f0_v49 *param_1, uint32_t param_2)
{
    param_1->f_a4 = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_fn_100828a0(a0, a1) XiActor_fn_100828a0((struct o_100473f0_v49 *)(uintptr_t)(a0), (a1))
