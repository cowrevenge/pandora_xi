/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100747c0 */
#define XI_TYPED
#include "CMoTask_Destructor_100747c0.h"
#include "CMoTask_DetachAndRecycle_10074ad0.h"

uintptr_t CMoTask_Destructor(uintptr_t param_1, uintptr_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    ((struct o_100747c0_0 *)param_1)->f_0 = (uintptr_t)c_1032c978;
    return (XI_AT(-8) CMoTask_DetachAndRecycle((struct o_10074ad0_0 *)param_1, 1u, in_eax, (*out_edx), 0u, &pnx_callee_eax, out_edx));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoTask_Destructor(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) CMoTask_Destructor((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))
