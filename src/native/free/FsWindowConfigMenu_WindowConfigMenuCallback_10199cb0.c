/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10199cb0 */
#define XI_TYPED
#include "FsWindowConfigMenu_WindowConfigMenuCallback_10199cb0.h"

void FsWindowConfigMenu_WindowConfigMenuCallback(struct o_10199cb0_0 *param_1, uintptr_t param_2, uint32_t param_3)
{
    switch ((uint32_t)param_2)
    {
        case 0xe:
            ;
        case 0xb6:
            param_1->f_38 = param_3;
            return;
        case 0xf:
            ;
        case 0xb7:
            param_1->f_3c = param_3;
            return;
        case 0x10:
            ;
        case 0xb8:
            param_1->f_40 = param_3;
            break;
        case 0x11:
            ;
        case 0xc6:
            param_1->f_24 = (uint32_t)(param_3 + (-3));
            return;
        case 0x9c:
            ;
        case 0xc5:
            param_1->f_28 = param_3;
            return;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsWindowConfigMenu_WindowConfigMenuCallback(a0, a1, a2) FsWindowConfigMenu_WindowConfigMenuCallback((struct o_10199cb0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2))
