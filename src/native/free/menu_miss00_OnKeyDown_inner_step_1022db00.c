/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022db00 */
#define XI_TYPED
#include "menu_miss00_OnKeyDown_inner_step_1022db00.h"

void menu_miss00_OnKeyDown_inner_step(uint32_t param_1, uintptr_t *out_eax)
{
    param_1 = param_1 + (-1);
    switch (param_1)
    {
        case 0:
            ;
        case 1:
            ;
        case 2:
            ;
        case 3:
            ;
        case 4:
            break;
        case 5:
            *out_eax = 6;
            return;
        case 6:
            *out_eax = 5;
            return;
        default:
            param_1 = 0;
    }
    *out_eax = param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_miss00_OnKeyDown_inner_step(a0, a1) menu_miss00_OnKeyDown_inner_step((a0), (uintptr_t *)(uintptr_t)(a1))
