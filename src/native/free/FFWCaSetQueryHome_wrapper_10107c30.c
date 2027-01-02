/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10107c30 */
#define XI_TYPED
#include "FFWCaSetQueryHome_wrapper_10107c30.h"
#include "FFWCaSetQueryHome_10107bd0.h"
#include "FFWCaSetQueryHome_wrapper_inner_step_10107c70.h"

void FFWCaSetQueryHome_wrapper(struct o_10107c30_0 *param_1, uint32_t param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_2;
    uintptr_t iVar1;
    iVar1 = FFWCaSetQueryHome((uintptr_t)param_1, param_2);
    if (0 < (uint32_t)iVar1)
    {
        iVar1 = (FFWCaSetQueryHome_wrapper_inner_step((struct o_10107860_1 *)param_1, param_3, out_eax, &pnx_callee_ecx, out_edx), (uint32_t)(*out_eax));
        if (((uint32_t)iVar1) != 0)
        {
            *out_eax = 1;
            return;
        }
    }
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFWCaSetQueryHome_wrapper(a0, a1, a2, a3, a4, a5) FFWCaSetQueryHome_wrapper((struct o_10107c30_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
