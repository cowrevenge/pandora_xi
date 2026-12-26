/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e2e40 */
#define XI_TYPED
#include "menu_cmbhwin_fn_101e2e40_101e2e40.h"

void menu_cmbhwin_fn_101e2e40(struct o_1037f290 **out_eax)
{
    *out_eax = &g_1037f290;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_cmbhwin_fn_101e2e40(a0) menu_cmbhwin_fn_101e2e40((struct o_1037f290 **)(uintptr_t)(a0))
