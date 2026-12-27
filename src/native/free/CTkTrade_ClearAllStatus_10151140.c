/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10151140 */
#define XI_TYPED
#include "CTkTrade_ClearAllStatus_10151140.h"

void CTkTrade_ClearAllStatus(struct o_10151140_0 *param_1)
{
    param_1->a_0[8].f_0 = 0;
    param_1->a_0[9].f_0 = 0;
    param_1->a_0[27].f_0 = 0;
    param_1->a_0[28].f_0 = 0;
    param_1->a_0[48].f_0 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkTrade_ClearAllStatus(a0) CTkTrade_ClearAllStatus((struct o_10151140_0 *)(uintptr_t)(a0))
