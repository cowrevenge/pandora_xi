/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10258970 */
#define XI_TYPED
#include "KaBuffData_ctor_wrapper_b_10258970.h"
#include "KaBuffData_ctor_1018d2b0.h"

void KaBuffData_ctor_wrapper_b(struct o_10004ed0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    *out_esi = (*out_ecx);
    param_1->f_0 = (uintptr_t)c_1033ce88;
    ((XI_AT(-8) KaBuffData_ctor((*out_ecx), out_eax, out_edx)), (*out_eax));
    param_1->f_0 = (uintptr_t)c_1033ce94;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaBuffData_ctor_wrapper_b(a0, a1, a2, a3, a4, a5) (XI_SP(a1) KaBuffData_ctor_wrapper_b((struct o_10004ed0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
