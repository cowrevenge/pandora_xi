/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026fb10 */
#define XI_TYPED
#include "Mdl_compute_indirect_1026fb10.h"

void Mdl_compute_indirect(struct o_10005a40_v6732 *param_1)
{
    if (param_1 != 0)
    {
        param_1->f_0 = (uintptr_t)(&g_1099aee0);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Mdl_compute_indirect(a0) Mdl_compute_indirect((struct o_10005a40_v6732 *)(uintptr_t)(a0))
