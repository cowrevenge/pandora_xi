/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018d2b0 */
#define XI_TYPED
#include "KaBuffData_ctor_1018d2b0.h"
#include "XiString_XiString_ctor_1018d280.h"

void KaBuffData_ctor(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    ((struct o_1018d2b0_0 *)param_1)->f_4 = 0;
    ((struct o_1018d2b0_0 *)param_1)->f_8 = 0;
    ((XI_AT(-8) XiString_XiString_ctor((struct o_1018d280_0 *)param_1, 0u, (*out_edx), &pnx_callee_edx)), 0u);
    *out_eax = param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaBuffData_ctor(a0, a1, a2, a3) (XI_SP(a1) KaBuffData_ctor((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
