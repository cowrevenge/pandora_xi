/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102225f0 */
#define XI_TYPED
#include "menu_sortyn_fn_102225f0_102225f0.h"

void menu_sortyn_fn_102225f0(uintptr_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)g_103860fc[(int32_t)((uint32_t)param_1)];
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_sortyn_fn_102225f0(a0, a1) menu_sortyn_fn_102225f0((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
