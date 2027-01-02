/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10103fc0 */
#define XI_TYPED
#include "gcCacheSubmitQueryByAuctionItem2_inner_step_10103fc0.h"

void gcCacheSubmitQueryByAuctionItem2_inner_step(struct o_10103fc0_0 *dst, uintptr_t val)
{
    dst->f_6 = (uint16_t)((uint16_t)0);
    dst->f_2_2 = (uint16_t)((uint16_t)val);
    dst->f_5 = (uint8_t)((uint8_t)0);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcCacheSubmitQueryByAuctionItem2_inner_step(a0, a1) gcCacheSubmitQueryByAuctionItem2_inner_step((struct o_10103fc0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
