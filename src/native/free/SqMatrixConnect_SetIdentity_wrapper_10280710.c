/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10280710 */
#define XI_TYPED
#include "SqMatrixConnect_SetIdentity_wrapper_10280710.h"
#include "SqMatrixConnect_SetIdentity_1027ebf0.h"

void SqMatrixConnect_SetIdentity_wrapper(uintptr_t param_1, uint32_t param_2, uint32_t param_3, uintptr_t param_4, uint32_t *out_eax, void *out_ecx, uintptr_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    *out_eax = param_2;
    *out_edx = param_4;
    (SqMatrixConnect_SetIdentity(param_1, out_eax, &pnx_callee_ecx, out_edx), *out_eax);
    ((struct o_1027eb20_0 *)param_1)->f_4 = param_2;
    ((struct o_1027eb20_0 *)param_1)->f_8 = param_3;
    ((struct o_1027eb20_0 *)param_1)->f_18 = param_4;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqMatrixConnect_SetIdentity_wrapper(a0, a1, a2, a3, a4, a5, a6) SqMatrixConnect_SetIdentity_wrapper((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (void *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
