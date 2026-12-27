/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101594e0 */
#define XI_TYPED
#include "CTkInputCtrl_SetTargetCancelCallBack_101594e0.h"

void CTkInputCtrl_SetTargetCancelCallBack(struct o_101594e0_0 *param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    *out_eax = param_2;
    param_1->f_c8 = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_SetTargetCancelCallBack(a0, a1, a2) CTkInputCtrl_SetTargetCancelCallBack((struct o_101594e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
