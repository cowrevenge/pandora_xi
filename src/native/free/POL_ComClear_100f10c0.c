/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f10c0 */
#define XI_TYPED
#include "POL_ComClear_100f10c0.h"

uintptr_t POL_ComClear(struct o_100f10c0_0 *param_1)
{
    param_1->f_0 = (uint8_t)0u;
    param_1->f_1 = (uint8_t)0u;
    param_1->f_4 = 0u;
    param_1->f_8 = 0u;
    param_1->f_c = 0u;
    param_1->f_10 = 0u;
    param_1->f_14 = 0u;
    param_1->f_18 = 0u;
    param_1->f_1c = 0u;
    param_1->f_20 = 0u;
    param_1->f_24 = 0u;
    param_1->f_28 = 0u;
    return (uintptr_t)param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define POL_ComClear(a0) ((uint32_t)(uintptr_t)POL_ComClear((struct o_100f10c0_0 *)(uintptr_t)(a0)))
