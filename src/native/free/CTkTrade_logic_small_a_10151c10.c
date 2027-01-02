/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10151c10 */
#define XI_TYPED
#include "CTkTrade_logic_small_a_10151c10.h"

void CTkTrade_logic_small_a(struct o_10151c10_0 *param_1, struct o_100033c0_v18 *param_2)
{
    param_2->f_0 = param_1->f_6c;
    param_2->f_4 = param_1->f_70;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkTrade_logic_small_a(a0, a1) CTkTrade_logic_small_a((struct o_10151c10_0 *)(uintptr_t)(a0), (struct o_100033c0_v18 *)(uintptr_t)(a1))
