/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101de6b0 */
#define XI_TYPED
#include "YkWndBazarSellCtrl_ctor_101de6b0.h"

void YkWndBazarSellCtrl_ctor(struct o_101de6b0_0 *param_1)
{
    param_1->f_d = (uint8_t)0;
    param_1->f_c = (uint8_t)0;
    param_1->f_0 = (struct o_n16511 *)c_10338ed4;
    param_1->f_8 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBazarSellCtrl_ctor(a0) YkWndBazarSellCtrl_ctor((struct o_101de6b0_0 *)(uintptr_t)(a0))
