/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102394b0 */
#define XI_TYPED
#include "menu_keytops3_fn_102394b0_102394b0.h"

void menu_keytops3_fn_102394b0(uintptr_t *out_eax)
{
    *out_eax = g_10668fe4;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_keytops3_fn_102394b0(a0) menu_keytops3_fn_102394b0((uintptr_t *)(uintptr_t)(a0))
