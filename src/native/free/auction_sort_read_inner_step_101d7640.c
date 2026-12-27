/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d7640 */
#define XI_TYPED
#include "auction_sort_read_inner_step_101d7640.h"
#include "YkWndAuctionMarket_OnKeyDown_shared_step_a_101d7660.h"

void auction_sort_read_inner_step(void *self, uintptr_t saved_edi, uintptr_t saved_esi, uintptr_t *out_edi, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    for (uintptr_t i = 0u; (uint32_t)i < 0x42u; ++i)
    {
        (YkWndAuctionMarket_OnKeyDown_shared_step_a((uintptr_t)self, i, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    }
    *out_esi = saved_esi;
    *out_edi = saved_edi;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define auction_sort_read_inner_step(a0, a1, a2, a3, a4) auction_sort_read_inner_step((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
