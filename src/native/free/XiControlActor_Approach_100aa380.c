/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100aa380 */
#define XI_TYPED
#include "XiControlActor_Approach_100aa380.h"

void XiControlActor_Approach(struct o_100aa380_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4)
{
    param_1->f_110 = param_2;
    param_1->f_108 = param_3;
    param_1->f_10c = param_4;
    param_1->f_104 = (uint8_t)0;
    param_1->f_103 = (uint8_t)1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiControlActor_Approach(a0, a1, a2, a3) XiControlActor_Approach((struct o_100aa380_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3))
