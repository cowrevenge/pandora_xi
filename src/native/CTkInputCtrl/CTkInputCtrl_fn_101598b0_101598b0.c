/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101598b0 */
#define XI_TYPED
#include "CTkInputCtrl_fn_101598b0_101598b0.h"

void CTkInputCtrl_fn_101598b0(struct o_100030c0_v14 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_8;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_fn_101598b0(a0, a1) CTkInputCtrl_fn_101598b0((struct o_100030c0_v14 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
