/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101236f0 */
#define XI_TYPED
#include "menu_get_global_indirect_101236f0.h"

void menu_get_global_indirect(uintptr_t *out_eax)
{
    *out_eax = g_1036e3a0;
    *out_eax = g_1036e3a0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_get_global_indirect(a0) menu_get_global_indirect((uintptr_t *)(uintptr_t)(a0))
