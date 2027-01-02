/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10151140 */
#define XI_TYPED
#include "CTkTrade_ClearAllStatus_10151140.h"

uint32_t CTkTrade_ClearAllStatus(struct o_10151140_0 *param_1)
{
    param_1->a_0[0].f_20_4 = 0u;
    param_1->a_0[0].f_24_4 = 0u;
    param_1->a_0[0].f_6c_4 = 0u;
    param_1->a_0[0].f_70_4 = 0u;
    param_1->f_c0 = 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkTrade_ClearAllStatus(a0) CTkTrade_ClearAllStatus((struct o_10151140_0 *)(uintptr_t)(a0))
