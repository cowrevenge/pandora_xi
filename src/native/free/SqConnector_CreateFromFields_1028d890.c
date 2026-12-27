/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028d890 */
#define XI_TYPED
#include "SqConnector_CreateFromFields_1028d890.h"
#include "SqcoConnector_Create_1028d6f0.h"

void SqConnector_CreateFromFields(uintptr_t param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, uintptr_t param_5, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    struct o_1028d890_v3 *iVar1;
    iVar1 = ((XI_AT(-4) SqcoConnector_Create(&pnx_callee_eax, &pnx_callee_ecx, out_edx)), ((struct o_1028d890_v3 *)pnx_callee_eax));
    if (iVar1 != 0)
    {
        iVar1->f_20 = param_1;
        iVar1->f_1c = param_2;
        iVar1->f_24 = param_3;
        iVar1->f_28 = param_4;
        iVar1->f_2c = param_5;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqConnector_CreateFromFields(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a6) SqConnector_CreateFromFields((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
