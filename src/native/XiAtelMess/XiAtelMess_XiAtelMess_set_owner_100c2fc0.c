/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c2fc0 */
#define XI_TYPED
#include "XiAtelMess_XiAtelMess_set_owner_100c2fc0.h"

void XiAtelMess_XiAtelMess_set_owner(struct o_10004ed0_0 *param_1, uintptr_t param_2)
{
    param_1->f_0 = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_XiAtelMess_set_owner(a0, a1) XiAtelMess_XiAtelMess_set_owner((struct o_10004ed0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
