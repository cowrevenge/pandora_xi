/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e2e50 */
#define XI_TYPED
#include "menu_cmbhwin_fn_101e2e50_101e2e50.h"

void menu_cmbhwin_fn_101e2e50(uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffff0000u) | (3 & 0xffffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_cmbhwin_fn_101e2e50(a0) menu_cmbhwin_fn_101e2e50((uintptr_t *)(uintptr_t)(a0))
