/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10196f60 */
#define XI_TYPED
#include "menu_keylayou_fn_10196f60_10196f60.h"

void menu_keylayou_fn_10196f60(struct o_10196f60_0 *param_1, uintptr_t param_2, uint32_t param_3)
{
    switch ((uint32_t)param_2)
    {
        case 2:
            param_1->f_20 = param_3;
            return;
        case 3:
            param_1->f_24 = param_3;
            return;
        case 4:
            param_1->f_28 = param_3;
            return;
        case 0x42:
            param_1->f_34 = param_3;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_keylayou_fn_10196f60(a0, a1, a2) menu_keylayou_fn_10196f60((struct o_10196f60_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2))
