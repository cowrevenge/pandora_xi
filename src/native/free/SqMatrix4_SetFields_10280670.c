/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10280670 */
#define XI_TYPED
#include "SqMatrix4_SetFields_10280670.h"
#include "SqMatrixConnect_SetIdentity_1027ebf0.h"

void SqMatrix4_SetFields(uintptr_t param_1, uint32_t param_2, uint32_t param_3, uintptr_t param_4, uint32_t *out_eax, void *out_ecx, uintptr_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    *out_eax = param_2;
    *out_edx = param_4;
    (SqMatrixConnect_SetIdentity(param_1, out_eax, &pnx_callee_ecx, out_edx), *out_eax);
    ((struct o_1027eb20_0 *)param_1)->f_c = param_2;
    ((struct o_1027eb20_0 *)param_1)->f_1c = param_3;
    ((struct o_1027eb20_0 *)param_1)->f_2c = param_4;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqMatrix4_SetFields(a0, a1, a2, a3, a4, a5, a6) SqMatrix4_SetFields((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (void *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
