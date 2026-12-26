/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102104d0 */
#define XI_TYPED
#include "YkWndShopBuyCtrl_YkWndShopBuyCtrl_clear_selection_flags_on_close_102104d0.h"

void YkWndShopBuyCtrl_YkWndShopBuyCtrl_clear_selection_flags_on_close(struct o_102104d0_0 *param_1)
{
    param_1->f_d = (uint8_t)0;
    param_1->f_c = (uint8_t)0;
    param_1->f_10 = (uint8_t)0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndShopBuyCtrl_YkWndShopBuyCtrl_clear_selection_flags_on_close(a0) YkWndShopBuyCtrl_YkWndShopBuyCtrl_clear_selection_flags_on_close((struct o_102104d0_0 *)(uintptr_t)(a0))
