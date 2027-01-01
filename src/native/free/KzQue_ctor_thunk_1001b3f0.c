/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001b3f0 */
#define XI_TYPED
#include "KzQue_ctor_thunk_1001b3f0.h"
#include "CYyBlendQue_CYyBlendQue_ctor_alt_100196e0.h"

void KzQue_ctor_thunk(struct o_1001b3f0_0 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    param_1->f_0 = (uintptr_t)c_1032a240;
    (XI_AT(0) CYyBlendQue_CYyBlendQue_ctor_alt((struct o_100196e0_0 *)((struct x_CYyBlendQue *)(*out_ecx)), (*out_edx), &pnx_callee_eax, &pnx_callee_edx));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzQue_ctor_thunk(a0, a1, a2, a3, a4) (XI_SP(a2) KzQue_ctor_thunk((struct o_1001b3f0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
