/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c3200 */
#define XI_TYPED
#include "XiAtelMess_fn_100c3200_100c3200.h"

void XiAtelMess_fn_100c3200(struct o_100030c0_v5 *param_1)
{
    param_1->f_8 = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_fn_100c3200(a0) XiAtelMess_fn_100c3200((struct o_100030c0_v5 *)(uintptr_t)(a0))
