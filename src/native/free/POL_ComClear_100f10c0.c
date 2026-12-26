/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f10c0 */
#define XI_TYPED
#include "POL_ComClear_100f10c0.h"

void POL_ComClear(struct o_100f10c0_0 *param_1)
{
    param_1->f_0 = (uint8_t)0;
    param_1->f_1 = (uint8_t)0;
    param_1->f_4 = 0;
    param_1->f_8 = 0;
    param_1->f_c = 0;
    param_1->f_10 = 0;
    param_1->f_14 = 0;
    param_1->f_18 = 0;
    param_1->f_1c = 0;
    param_1->f_20 = 0;
    param_1->f_24 = 0;
    param_1->f_28 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define POL_ComClear(a0) POL_ComClear((struct o_100f10c0_0 *)(uintptr_t)(a0))
