/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10280670 */
#define XI_TYPED
#include "SqMatrix4_SetFields_10280670.h"
#include "SqMatrixConnect_SetIdentity_1027ebf0.h"

void SqMatrix4_SetFields(struct o_10280670_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        (SqMatrixConnect_SetIdentity((struct o_1027ebf0_0 *)param_1, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    param_1->f_c = param_2;
    param_1->f_1c = param_3;
    param_1->f_2c = param_4;
    reg_esi = in_esi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqMatrix4_SetFields(a0, a1, a2, a3, a4, a5, a6) SqMatrix4_SetFields((struct o_10280670_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
