/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d7640 */
#define XI_TYPED
#include "auction_sort_read_inner_step_101d7640.h"

/* not converted yet: YkWndAuctionMarket_OnKeyDown_shared_step_a */
#ifdef XI_JUDGE32
#include "YkWndAuctionMarket_OnKeyDown_shared_step_a_101d7660.h"
#define YkWndAuctionMarket_OnKeyDown_shared_step_a(a0, a1, a2, a3, a4) (YkWndAuctionMarket_OnKeyDown_shared_step_a)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
extern void YkWndAuctionMarket_OnKeyDown_shared_step_a(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void auction_sort_read_inner_step(void *self, uint32_t saved_edi, uint32_t saved_esi, uintptr_t *out_edi, uintptr_t *out_esi)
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
#define auction_sort_read_inner_step(a0, a1, a2, a3, a4) auction_sort_read_inner_step((void *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
