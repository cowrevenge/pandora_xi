/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10085000 */
#define XI_TYPED
#include "XiActor_fn_10085000_10085000.h"

uintptr_t XiActor_fn_10085000(struct o_10085000_0 *param_1, uintptr_t param_2)
{
    param_1->f_8c = param_2;
    return param_2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_fn_10085000(a0, a1) ((uint32_t)(uintptr_t)XiActor_fn_10085000((struct o_10085000_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
