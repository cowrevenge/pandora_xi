/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10241810 */
#define XI_TYPED
#include "menu_lobbywin_fn_10241810_10241810.h"

void menu_lobbywin_fn_10241810(uintptr_t *out_eax)
{
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_lobbywin_fn_10241810(a0) menu_lobbywin_fn_10241810((uintptr_t *)(uintptr_t)(a0))
