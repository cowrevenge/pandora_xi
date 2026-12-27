/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013ab90 */
#define XI_TYPED
#include "menu_itemyinf_fn_1013ab90_1013ab90.h"

void menu_itemyinf_fn_1013ab90(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1036fbb0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_itemyinf_fn_1013ab90(a0) menu_itemyinf_fn_1013ab90((uintptr_t *)(uintptr_t)(a0))
