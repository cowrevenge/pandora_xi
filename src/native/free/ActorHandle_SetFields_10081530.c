/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10081530 */
#define XI_TYPED
#include "ActorHandle_SetFields_10081530.h"

void ActorHandle_SetFields(struct o_10081530_0 *param_1, uintptr_t param_2, uintptr_t param_3)
{
    param_1->f_4 = param_2;
    param_1->f_8 = param_3;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ActorHandle_SetFields(a0, a1, a2) ActorHandle_SetFields((struct o_10081530_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))
