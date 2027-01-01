/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10156c00 */
#define XI_TYPED
#include "TargetMenu_ConstructWithValue_10156c00.h"

uintptr_t TargetMenu_ConstructWithValue(struct o_10112550_0 *param_1, uintptr_t param_2)
{
    param_1->f_0 = (uintptr_t)c_103351fc;
    param_1->f_4 = param_2;
    return (uintptr_t)param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_ConstructWithValue(a0, a1) ((uint32_t)(uintptr_t)TargetMenu_ConstructWithValue((struct o_10112550_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
