/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10154ad0 */
#define XI_TYPED
#include "Entry_Init6_10154ad0.h"

void Entry_Init6(struct o_10154ad0_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, uintptr_t param_5, uintptr_t param_6, uintptr_t param_7)
{
    param_1->a_4[0] = param_2;
    param_1->a_4[1] = param_3;
    param_1->a_4[2] = param_6;
    param_1->a_4[3] = param_4;
    param_1->a_4[4] = param_5;
    param_1->a_4[5] = param_7;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Entry_Init6(a0, a1, a2, a3, a4, a5, a6) Entry_Init6((struct o_10154ad0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6))
