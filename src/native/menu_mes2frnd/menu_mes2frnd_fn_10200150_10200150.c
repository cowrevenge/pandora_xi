/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10200150 */
#define XI_TYPED
#include "menu_mes2frnd_fn_10200150_10200150.h"

void menu_mes2frnd_fn_10200150(struct x_menu_mes2frnd *self, uint32_t in_edx)
{
    (void)XI_CALL((uintptr_t)self->f_0->f_48, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)self->f_0, (uintptr_t)self, (uintptr_t)in_edx);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_mes2frnd_fn_10200150(a0, a1) menu_mes2frnd_fn_10200150((struct x_menu_mes2frnd *)(uintptr_t)(a0), (a1))
