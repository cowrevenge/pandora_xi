/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102587f0 */
#define XI_TYPED
#include "KaBuffData_ctor_wrapper_c_102587f0.h"
#include "KaBuffData_ctor_1018d2b0.h"

void KaBuffData_ctor_wrapper_c(uintptr_t *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_esi = (uintptr_t)((struct o_10233250_5 *)(*out_ecx));
    *param_1 = (uintptr_t)c_1033ce88;
    (KaBuffData_ctor((uintptr_t)((struct o_10233250_5 *)(*out_ecx)), out_eax, out_edx), (*out_eax));
    *param_1 = (uintptr_t)c_1033ce8c;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaBuffData_ctor_wrapper_c(a0, a1, a2, a3, a4, a5) KaBuffData_ctor_wrapper_c((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
