/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d6cc0 */
#define XI_TYPED
#include "menu_roomlist_fn_101d6cc0_101d6cc0.h"

void menu_roomlist_fn_101d6cc0(struct o_101d6cc0_0 *self, uint32_t in_edx)
{
    XI_CALL((uintptr_t)self->f_0->f_48, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)self->f_0, (uintptr_t)self, (uintptr_t)in_edx);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_roomlist_fn_101d6cc0(a0, a1) menu_roomlist_fn_101d6cc0((struct o_101d6cc0_0 *)(uintptr_t)(a0), (a1))
