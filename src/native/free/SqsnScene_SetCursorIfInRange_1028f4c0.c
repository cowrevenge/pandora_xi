/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028f4c0 */
#define XI_TYPED
#include "SqsnScene_SetCursorIfInRange_1028f4c0.h"

void SqsnScene_SetCursorIfInRange(struct o_1028f4c0_0 *param_1, uint32_t param_2)
{
    if (((int32_t)param_2) < ((int32_t)param_1->f_14))
    {
        param_1->f_1c = param_2;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqsnScene_SetCursorIfInRange(a0, a1) SqsnScene_SetCursorIfInRange((struct o_1028f4c0_0 *)(uintptr_t)(a0), (a1))
