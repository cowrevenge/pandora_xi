/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027e1b0 */
#define XI_TYPED
#include "SqMatrixConnect_SetCallback_1027e1b0.h"

void SqMatrixConnect_SetCallback(struct o_1027e1b0_0 *param_1, uint32_t param_2, uintptr_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = (uintptr_t)param_1;
    *out_ecx = param_2;
    *out_edx = param_3;
    param_1->f_60 = param_2;
    param_1->f_64 = param_3;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqMatrixConnect_SetCallback(a0, a1, a2, a3, a4, a5) SqMatrixConnect_SetCallback((struct o_1027e1b0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
