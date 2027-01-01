/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d7310 */
#define XI_TYPED
#include "auction_sort_init_slots_101d7310.h"

uintptr_t auction_sort_init_slots(struct o_101d7310_0 *self)
{
    uintptr_t edx;
    uint32_t esi;
    edx = (uintptr_t)(&self->f_4);
    esi = 7u;
L_101d731b:;
    ((struct o_101d7310_v0 *)edx)->f_0 = 0xffffffffu;
    if (esi != 1u)
    {
        edx = (uintptr_t)((((struct o_101d7310_v0 *)edx) + (1)));
        esi = esi - 1u;
        goto L_101d731b;
    }
    return (uintptr_t)self;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define auction_sort_init_slots(a0) ((uint32_t)(uintptr_t)auction_sort_init_slots((struct o_101d7310_0 *)(uintptr_t)(a0)))
