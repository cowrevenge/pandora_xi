/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c3c80 */
#define XI_TYPED
#include "XiLiftActor_SetLiftMatrix_100c3c80.h"
#include "XiDoorActor_SetDoorMatrix_shared_step_10171130.h"

void XiLiftActor_SetLiftMatrix(struct o_100c3c00_0 *param_1, uintptr_t param_2, struct o_100aca30_v26 *param_3, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    if (param_1->f_5c4 != 0)
    {
        (XiDoorActor_SetDoorMatrix_shared_step((struct o_10171130_0 *)((struct o_100acff0_v3 *)(*out_ecx)), param_2, (struct o_10171130_2 *)param_3, 1, pnx_callee_st, &pnx_callee_top, 0u), 0u);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiLiftActor_SetLiftMatrix(a0, a1, a2, a3, a4, a5, a6) XiLiftActor_SetLiftMatrix((struct o_100c3c00_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_100aca30_v26 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
