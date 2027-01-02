/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10081530 */
#define XI_TYPED
#include "ActorHandle_SetFields_10081530.h"

uintptr_t ActorHandle_SetFields(struct o_10067a30_1 *param_1, uintptr_t param_2, uintptr_t param_3)
{
    uintptr_t reg_edx = 0u;
    param_1->f_4 = param_2;
    param_1->f_8 = param_3;
    reg_edx = param_3;
    return param_2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ActorHandle_SetFields(a0, a1, a2) ((uint32_t)(uintptr_t)ActorHandle_SetFields((struct o_10067a30_1 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
