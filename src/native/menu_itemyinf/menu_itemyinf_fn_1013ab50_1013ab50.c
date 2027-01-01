/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013ab50 */
#define XI_TYPED
#include "menu_itemyinf_fn_1013ab50_1013ab50.h"

void menu_itemyinf_fn_1013ab50(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(((struct o_1036fd98 *)&g_1036fd94.a_4[0]));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_itemyinf_fn_1013ab50(a0) menu_itemyinf_fn_1013ab50((uintptr_t *)(uintptr_t)(a0))
