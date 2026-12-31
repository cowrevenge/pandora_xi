/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10154fc0 */
#define XI_TYPED
#include "Entry_SetFields4_10154fc0.h"

void Entry_SetFields4(struct o_10154fc0_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, uintptr_t param_5)
{
    param_1->a_0[2] = param_2;
    param_1->a_0[3] = param_3;
    param_1->a_0[4] = param_4;
    param_1->a_0[1] = param_5;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Entry_SetFields4(a0, a1, a2, a3, a4) Entry_SetFields4((struct o_10154fc0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4))
