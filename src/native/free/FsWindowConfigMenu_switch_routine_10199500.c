/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10199500 */
#define XI_TYPED
#include "FsWindowConfigMenu_switch_routine_10199500.h"

void FsWindowConfigMenu_switch_routine(uintptr_t param_1, uintptr_t param_2, uint32_t param_3)
{
    switch ((uint32_t)param_2)
    {
        case 0x12:
            ((struct o_10199500_0 *)param_1)->f_2c = param_3;
            return;
        case 0xa4:
            ((struct o_10199500_0 *)param_1)->f_30 = param_3;
            g_1036c190.f_0_4 = (uint32_t)(((-((uint32_t)(param_3 != 0))) & 0xffffffe7) + 0x19);
            break;
        case 0xb4:
            ((struct o_10199500_0 *)param_1)->f_34 = param_3;
            return;
        case 0xb5:
            ((struct o_10199500_0 *)param_1)->f_38 = param_3;
            return;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsWindowConfigMenu_switch_routine(a0, a1, a2) FsWindowConfigMenu_switch_routine((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2))
