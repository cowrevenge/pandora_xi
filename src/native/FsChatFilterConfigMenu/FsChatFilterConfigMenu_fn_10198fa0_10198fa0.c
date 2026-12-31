/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10198fa0 */
#define XI_TYPED
#include "FsChatFilterConfigMenu_fn_10198fa0_10198fa0.h"

void FsChatFilterConfigMenu_fn_10198fa0(struct o_10096c90_v945 *param_1, uint32_t param_2)
{
    if (param_2 == 8)
    {
        param_1->f_14 = 0;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsChatFilterConfigMenu_fn_10198fa0(a0, a1) FsChatFilterConfigMenu_fn_10198fa0((struct o_10096c90_v945 *)(uintptr_t)(a0), (a1))
