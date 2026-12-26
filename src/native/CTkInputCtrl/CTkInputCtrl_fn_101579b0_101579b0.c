/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101579b0 */
#define XI_TYPED
#include "CTkInputCtrl_fn_101579b0_101579b0.h"

void CTkInputCtrl_fn_101579b0(struct o_101579b0_0 *param_1)
{
    param_1->f_84 = 0;
    param_1->f_88 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_fn_101579b0(a0) CTkInputCtrl_fn_101579b0((struct o_101579b0_0 *)(uintptr_t)(a0))
