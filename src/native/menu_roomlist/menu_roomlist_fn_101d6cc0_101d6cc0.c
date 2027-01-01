/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d6cc0 */
#define XI_TYPED
#include "menu_roomlist_fn_101d6cc0_101d6cc0.h"

uintptr_t menu_roomlist_fn_101d6cc0(struct o_n18465 **self, uint32_t in_edx)
{
    return XI_CALL((uintptr_t)(*self)->f_48, 0x17u, (uintptr_t)(*self), (uintptr_t)self, (uintptr_t)in_edx, 0u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_roomlist_fn_101d6cc0(a0, a1) ((uint32_t)(uintptr_t)menu_roomlist_fn_101d6cc0((struct o_n18465 **)(uintptr_t)(a0), (a1)))
