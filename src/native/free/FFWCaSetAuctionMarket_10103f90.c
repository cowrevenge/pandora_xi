/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10103f90 */
#define XI_TYPED
#include "FFWCaSetAuctionMarket_10103f90.h"

void FFWCaSetAuctionMarket(struct o_10103f90_0 *param_1, uint32_t param_2, struct o_10103f90_0 **out_ecx)
{
    *out_ecx = param_1;
    param_1->f_4 = (uint8_t)param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFWCaSetAuctionMarket(a0, a1, a2) FFWCaSetAuctionMarket((struct o_10103f90_0 *)(uintptr_t)(a0), (a1), (struct o_10103f90_0 **)(uintptr_t)(a2))
