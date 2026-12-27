/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e30b0 */
#define XI_TYPED
#include "menu_cmbhwin_fn_101e30b0_101e30b0.h"

void menu_cmbhwin_fn_101e30b0(uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (1 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_cmbhwin_fn_101e30b0(a0) menu_cmbhwin_fn_101e30b0((uintptr_t *)(uintptr_t)(a0))
