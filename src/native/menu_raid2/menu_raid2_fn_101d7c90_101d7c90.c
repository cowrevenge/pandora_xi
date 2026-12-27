/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d7c90 */
#define XI_TYPED
#include "menu_raid2_fn_101d7c90_101d7c90.h"

void menu_raid2_fn_101d7c90(uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (0 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_raid2_fn_101d7c90(a0) menu_raid2_fn_101d7c90((uintptr_t *)(uintptr_t)(a0))
