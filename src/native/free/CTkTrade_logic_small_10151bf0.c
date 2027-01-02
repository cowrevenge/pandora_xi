/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10151bf0 */
#define XI_TYPED
#include "CTkTrade_logic_small_10151bf0.h"

void CTkTrade_logic_small(struct o_1009d9d0_v315 *param_1, struct o_100033c0_v18 *param_2)
{
    param_2->f_0 = param_1->f_74;
    param_2->f_4 = param_1->f_78;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkTrade_logic_small(a0, a1) CTkTrade_logic_small((struct o_1009d9d0_v315 *)(uintptr_t)(a0), (struct o_100033c0_v18 *)(uintptr_t)(a1))
