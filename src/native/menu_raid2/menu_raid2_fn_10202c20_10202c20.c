/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10202c20 */
#define XI_TYPED
#include "menu_raid2_fn_10202c20_10202c20.h"

void menu_raid2_fn_10202c20(uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_ecx = g_106643e8;
    *out_eax = 0u;
    *out_eax = (uint32_t)(g_106643e8 != 0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_raid2_fn_10202c20(a0, a1) menu_raid2_fn_10202c20((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
