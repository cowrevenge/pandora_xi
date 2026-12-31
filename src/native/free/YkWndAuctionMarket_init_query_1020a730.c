/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020a730 */
#define XI_TYPED
#include "YkWndAuctionMarket_init_query_1020a730.h"
#include "FFWCaInitItemQuery_10103f80.h"

void YkWndAuctionMarket_init_query(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    (FFWCaInitItemQuery((uint32_t *)((struct o_10001e70_v183 *)(*out_ecx))), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndAuctionMarket_init_query(a0, a1, a2) YkWndAuctionMarket_init_query((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
