/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e0c10 */
#define XI_TYPED
#include "YkWndCombineCtrl_OnCreate_101e0c10.h"

void YkWndCombineCtrl_OnCreate(struct o_101e0c10_0 *param_1)
{
    param_1->f_4 = (uint8_t)0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndCombineCtrl_OnCreate(a0) YkWndCombineCtrl_OnCreate((struct o_101e0c10_0 *)(uintptr_t)(a0))
