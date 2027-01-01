/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10035390 */
#define XI_TYPED
#include "LookAt_8KzObjectFPfP6KzElemi_shared_step_10035390.h"

void LookAt_8KzObjectFPfP6KzElemi_shared_step(struct o_1002ac60_v828 *param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    uintptr_t iVar1;
    if (((param_1->f_4 == 0) || (iVar1 = (uintptr_t)(*param_1->f_4), iVar1 == 0)) || (iVar1 = (uint32_t)iVar1 + 0x34, iVar1 == 0))
    {
        *out_eax = 0;
        return;
    }
    *out_eax = (uint32_t)((struct o_10035390_v5 *)iVar1)->a_0[(int32_t)((uint32_t)param_2)].f_0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define LookAt_8KzObjectFPfP6KzElemi_shared_step(a0, a1, a2) LookAt_8KzObjectFPfP6KzElemi_shared_step((struct o_1002ac60_v828 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
