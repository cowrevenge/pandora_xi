/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10119870 */
#define XI_TYPED
#include "menu_button_kind_is_clickable_10119870.h"

void menu_button_kind_is_clickable(uintptr_t param_1, uintptr_t *out_eax)
{
    switch ((uint32_t)param_1)
    {
        case 0:
            *out_eax = 0;
            return;
        case 1:
            *out_eax = 1;
            return;
        default:
            *out_eax = 6;
            return;
        case 3:
            *out_eax = 3;
            return;
        case 5:
            *out_eax = 4;
            return;
        case 7:
            *out_eax = 2;
            return;
        case 9:
            *out_eax = 5;
            return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_button_kind_is_clickable(a0, a1) menu_button_kind_is_clickable((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
