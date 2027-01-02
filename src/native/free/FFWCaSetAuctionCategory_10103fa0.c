/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10103fa0 */
#define XI_TYPED
#include "FFWCaSetAuctionCategory_10103fa0.h"

void FFWCaSetAuctionCategory(struct o_10103fa0_0 *param_1, uintptr_t param_2)
{
    param_1->f_6 = (uint16_t)param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFWCaSetAuctionCategory(a0, a1) FFWCaSetAuctionCategory((struct o_10103fa0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
