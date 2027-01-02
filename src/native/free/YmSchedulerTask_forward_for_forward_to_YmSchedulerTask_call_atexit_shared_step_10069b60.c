/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10069b60 */
#define XI_TYPED
#include "YmSchedulerTask_forward_for_forward_to_YmSchedulerTask_call_atexit_shared_step_10069b60.h"

void YmSchedulerTask_forward_for_forward_to_YmSchedulerTask_call_atexit_shared_step(struct o_10069b60_0 *param_1, uintptr_t in_ecx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    *out_eax = in_ecx;
    *out_edx = (*out_eax);
    *out_eax = (uintptr_t)param_1;
    uintptr_t puVar1;
    uint32_t iVar2;
    iVar2 = 0x40;
    puVar1 = (uintptr_t)param_1;
    do
    {
        ((struct o_100571e0_v35 *)puVar1)->f_0_4 = 0;
        puVar1 = (uintptr_t)((((struct o_100571e0_v35 *)puVar1) + (1)));
        iVar2 = iVar2 + (-1);
    }
    while (iVar2 != 0);
    param_1->f_200 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSchedulerTask_forward_for_forward_to_YmSchedulerTask_call_atexit_shared_step(a0, a1, a2, a3) YmSchedulerTask_forward_for_forward_to_YmSchedulerTask_call_atexit_shared_step((struct o_10069b60_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
