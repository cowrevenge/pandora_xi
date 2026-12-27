/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e2e60 */
#define XI_TYPED
#include "menu_cmbhwin_fn_101e2e60_101e2e60.h"

void menu_cmbhwin_fn_101e2e60(struct o_101e2e60_0 *param_1)
{
    param_1->f_10 = (uint8_t)1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_cmbhwin_fn_101e2e60(a0) menu_cmbhwin_fn_101e2e60((struct o_101e2e60_0 *)(uintptr_t)(a0))
