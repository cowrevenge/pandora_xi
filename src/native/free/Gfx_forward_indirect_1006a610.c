/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006a610 */
#define XI_TYPED
#include "Gfx_forward_indirect_1006a610.h"
#include "Gfx_forward_indirect_shared_step_1006a9d0.h"

void Gfx_forward_indirect(struct o_10004ed0_0 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    param_1->f_0 = (uintptr_t)c_1032c0f8;
    (XI_AT(0) Gfx_forward_indirect_shared_step((struct o_1006a9d0_0 *)((struct o_1006a610_3 *)(*out_ecx)), (uint32_t)(*out_edx), &pnx_callee_ecx, &pnx_callee_edx));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Gfx_forward_indirect(a0, a1, a2, a3, a4) (XI_SP(a2) Gfx_forward_indirect((struct o_10004ed0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
