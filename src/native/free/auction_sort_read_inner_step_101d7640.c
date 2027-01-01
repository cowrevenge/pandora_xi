/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d7640 */
#define XI_TYPED
#include "auction_sort_read_inner_step_101d7640.h"

/* not converted yet: YkWndAuctionMarket_OnKeyDown_shared_step_a */
#ifdef XI_JUDGE32
#include "YkWndAuctionMarket_OnKeyDown_shared_step_a_101d7660.h"
#define YkWndAuctionMarket_OnKeyDown_shared_step_a(a0, a1, a2, a3, a4) ((uintptr_t)(uint32_t)(YkWndAuctionMarket_OnKeyDown_shared_step_a)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
extern uintptr_t YkWndAuctionMarket_OnKeyDown_shared_step_a(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
uintptr_t auction_sort_read_inner_step(struct o_101d7640_0 *self, uint32_t saved_edi, uintptr_t saved_esi, uintptr_t *out_edi, uintptr_t *out_esi, uintptr_t in_eax, uintptr_t in_edx)
{
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edx = in_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    eax = in_eax;
    edx = in_edx;
    esi = 0u;
L_101d7646:;
    reg_eax = eax;
    reg_edx = edx;
    t1 = YkWndAuctionMarket_OnKeyDown_shared_step_a((uintptr_t)self, esi, reg_eax, &reg_ecx, &reg_edx);
    t2 = reg_edx;
    eax = t1;
    edx = t2;
    if (((int32_t)((uint32_t)esi + 1u)) < 66)
    {
        esi = (uint32_t)esi + 1u;
        goto L_101d7646;
    }
    *out_esi = saved_esi;
    *out_edi = saved_edi;
    return eax;
}

#undef YkWndAuctionMarket_OnKeyDown_shared_step_a

/* the judge's shim includes this file and calls it with 32-bit words */
#define auction_sort_read_inner_step(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)auction_sort_read_inner_step((struct o_101d7640_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6)))
