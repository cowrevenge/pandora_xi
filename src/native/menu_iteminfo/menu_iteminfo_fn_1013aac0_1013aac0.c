/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013aac0 */
#define XI_TYPED
#include "menu_iteminfo_fn_1013aac0_1013aac0.h"

void menu_iteminfo_fn_1013aac0(struct o_1036fa70 **out_eax)
{
    *out_eax = &g_1036fa70;
    *out_eax = &g_1036fa70;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_iteminfo_fn_1013aac0(a0) menu_iteminfo_fn_1013aac0((struct o_1036fa70 **)(uintptr_t)(a0))
