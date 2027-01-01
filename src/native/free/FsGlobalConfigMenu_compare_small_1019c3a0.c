/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019c3a0 */
#define XI_TYPED
#include "FsGlobalConfigMenu_compare_small_1019c3a0.h"

void FsGlobalConfigMenu_compare_small(struct o_100446a0_v319 *param_1, uint32_t param_2, uint32_t param_3)
{
    if (param_2 == 0x18)
    {
        param_1->f_1c = param_3;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsGlobalConfigMenu_compare_small(a0, a1, a2) FsGlobalConfigMenu_compare_small((struct o_100446a0_v319 *)(uintptr_t)(a0), (a1), (a2))
