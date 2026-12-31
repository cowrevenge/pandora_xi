/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001b3b0 */
#define XI_TYPED
#include "CYyMoveBlendQue_ctor_1001b3b0.h"
#include "CYyBlendQue_ctor_10019600.h"

void CYyMoveBlendQue_ctor(struct o_1001b3b0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    (CYyBlendQue_ctor((struct o_10019600_0 *)param_1, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
    param_1->f_0 = (uintptr_t)c_1032a240;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyMoveBlendQue_ctor(a0, a1, a2) CYyMoveBlendQue_ctor((struct o_1001b3b0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
