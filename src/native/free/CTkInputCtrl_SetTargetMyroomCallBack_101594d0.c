/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101594d0 */
#define XI_TYPED
#include "CTkInputCtrl_SetTargetMyroomCallBack_101594d0.h"

void CTkInputCtrl_SetTargetMyroomCallBack(struct o_101594d0_0 *param_1, uintptr_t param_2)
{
    param_1->f_cc = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_SetTargetMyroomCallBack(a0, a1) CTkInputCtrl_SetTargetMyroomCallBack((struct o_101594d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
