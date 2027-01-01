/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100748c0 */
#define XI_TYPED
#include "Task_RunAsCurrent_100748c0.h"

void Task_RunAsCurrent(struct o_10056b20_v74 *param_1, uintptr_t *out_edx)
{
    uintptr_t uVar1;
    uVar1 = ((struct o_100108b0_v474 *)g_1047d140)->f_d4c;
    ((struct o_100108b0_v474 *)g_1047d140)->f_d4c = (uintptr_t)param_1;
    XI_CALL((uintptr_t)param_1->f_0->f_20, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    ((struct o_100108b0_v474 *)g_1047d140)->f_d4c = uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Task_RunAsCurrent(a0, a1) Task_RunAsCurrent((struct o_10056b20_v74 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
