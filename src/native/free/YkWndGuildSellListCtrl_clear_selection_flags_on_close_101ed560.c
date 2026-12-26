/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ed560 */
#define XI_TYPED
#include "YkWndGuildSellListCtrl_clear_selection_flags_on_close_101ed560.h"

void YkWndGuildSellListCtrl_clear_selection_flags_on_close(struct o_101ed560_0 *param_1)
{
    param_1->f_d = (uint8_t)0;
    param_1->f_c = (uint8_t)0;
    param_1->f_10 = (uint8_t)0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndGuildSellListCtrl_clear_selection_flags_on_close(a0) YkWndGuildSellListCtrl_clear_selection_flags_on_close((struct o_101ed560_0 *)(uintptr_t)(a0))
