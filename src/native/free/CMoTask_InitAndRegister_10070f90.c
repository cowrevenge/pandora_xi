/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10070f90 */
#define XI_TYPED
#include "CMoTask_InitAndRegister_10070f90.h"
#include "glow_tasks_walk_100749b0.h"

void CMoTask_InitAndRegister(struct o_10070f90_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, uint32_t param_5, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_2;
    *out_edx = param_3;
    param_1->a_0[13].f_0 = param_2;
    param_1->a_0[14].f_0 = param_3;
    param_1->a_0[15].f_0 = param_4;
    param_1->f_40 = (uint8_t)param_5;
    ((XI_AT(-8) glow_tasks_walk((uintptr_t)param_1, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoTask_InitAndRegister(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) CMoTask_InitAndRegister((struct o_10070f90_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
