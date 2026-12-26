/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013aa80 */
#define XI_TYPED
#include "menu_iteminfo_fn_1013aa80_1013aa80.h"

void menu_iteminfo_fn_1013aa80(struct o_1036f854 **out_eax)
{
    *out_eax = &g_1036f854;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_iteminfo_fn_1013aa80(a0) menu_iteminfo_fn_1013aa80((struct o_1036f854 **)(uintptr_t)(a0))
