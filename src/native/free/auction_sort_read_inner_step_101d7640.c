/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d7640.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "auction_sort_read_inner_step_101d7640.h"
#include "YkWndAuctionMarket_OnKeyDown_shared_step_a_101d7660.h"

void auction_sort_read_inner_step(unsigned char *self, uint32_t saved_edi, uint32_t saved_esi, uint32_t *out_edi, uint32_t *out_esi)
{
for (uint32_t i = 0u; i < 0x42u; ++i)
    {
        (YkWndAuctionMarket_OnKeyDown_shared_step_a((uint32_t)(uintptr_t)(self), i, 0u, (uint32_t)(uintptr_t)(self), 0u), 0u);
    }

    *out_esi = saved_esi;
    *out_edi = saved_edi;
}
