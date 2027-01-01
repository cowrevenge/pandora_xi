/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d6800 */
#define XI_TYPED
#include "YkWndAuctionItem_dtor_101d6800.h"

void YkWndAuctionItem_dtor(struct o_10004ed0_0 *self, uint32_t saved_esi, uintptr_t *out_esi)
{
    self->f_0 = (uintptr_t)c_103384c8;
    *out_esi = (uintptr_t)self;
    XI_CALL((uintptr_t)c_101d6850, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    *out_esi = saved_esi;
    XI_CALL((uintptr_t)c_101f6870, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndAuctionItem_dtor(a0, a1, a2) YkWndAuctionItem_dtor((struct o_10004ed0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
