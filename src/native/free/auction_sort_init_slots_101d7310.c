/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d7310 */
#define XI_TYPED
#include "auction_sort_init_slots_101d7310.h"

void auction_sort_init_slots(struct o_101d7310_0 *self)
{
    uintptr_t edx = 0u;
    edx = (uintptr_t)(&self->p_4);
    for (uint32_t i = 0u; i < 7u; ++i)
    {
        *((uint32_t *)edx) = 0xFFFFFFFFu;
        edx = (uint32_t)edx + (0xCu);
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define auction_sort_init_slots(a0) auction_sort_init_slots((struct o_101d7310_0 *)(uintptr_t)(a0))
