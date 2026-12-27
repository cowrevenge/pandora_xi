/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10160c90 */
#define XI_TYPED
#include "Menu_GetFocusedItem_10160c90.h"

void Menu_GetFocusedItem(struct o_10160c90_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_54;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Menu_GetFocusedItem(a0, a1) Menu_GetFocusedItem((struct o_10160c90_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
