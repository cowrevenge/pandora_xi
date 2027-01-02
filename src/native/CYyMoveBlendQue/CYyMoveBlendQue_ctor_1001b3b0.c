/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001b3b0 */
#define XI_TYPED
#include "CYyMoveBlendQue_ctor_1001b3b0.h"
#include "CYyBlendQue_ctor_10019600.h"

void CYyMoveBlendQue_ctor(struct o_1001af60_v11 *param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)param_1;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = reg_esi;
        (CYyBlendQue_ctor((struct o_10019600_0 *)param_1, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    param_1->f_0 = (struct o_1000d080_v0 *)c_1032a240;
    reg_esi = in_esi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyMoveBlendQue_ctor(a0, a1, a2) CYyMoveBlendQue_ctor((struct o_1001af60_v11 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
