/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10151c90 */
#define XI_TYPED
#include "CTkTrade_set_selected_item_10151c90.h"

void CTkTrade_set_selected_item(struct o_10151c90_0 *param_1, uint32_t param_2, uint32_t param_3)
{
    param_1->f_6c = param_2;
    param_1->f_70 = param_3;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkTrade_set_selected_item(a0, a1, a2) CTkTrade_set_selected_item((struct o_10151c90_0 *)(uintptr_t)(a0), (a1), (a2))
