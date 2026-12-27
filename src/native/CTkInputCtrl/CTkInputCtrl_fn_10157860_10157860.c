/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10157860 */
#define XI_TYPED
#include "CTkInputCtrl_fn_10157860_10157860.h"

void CTkInputCtrl_fn_10157860(struct o_10157860_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t *out_eax, uintptr_t *out_edx)
{
    *out_eax = param_2;
    *out_edx = param_3;
    param_1->f_d0 = param_2;
    param_1->f_78 = param_3;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_fn_10157860(a0, a1, a2, a3, a4) CTkInputCtrl_fn_10157860((struct o_10157860_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
