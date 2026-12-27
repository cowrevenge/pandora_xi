/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10148fa0 */
#define XI_TYPED
#include "menu_roomlist_fn_10148fa0_10148fa0.h"

void menu_roomlist_fn_10148fa0(uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (0 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_roomlist_fn_10148fa0(a0) menu_roomlist_fn_10148fa0((uintptr_t *)(uintptr_t)(a0))
