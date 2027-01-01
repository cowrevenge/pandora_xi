/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010c700 */
#define XI_TYPED
#include "FDtDataSet_wraps_fopen_1010c700.h"
#include "fn_1031201e_1031201e.h"

void FDtDataSet_wraps_fopen(struct o_100013c0_t3 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_2;
    uint32_t uVar1;
    uVar1 = ((XI_AT(-16) fn_1031201e(param_2, (uintptr_t)(&g_10361d24), out_eax, &pnx_callee_ecx, out_edx)), (uint32_t)(*out_eax));
    param_1->f_0 = uVar1;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtDataSet_wraps_fopen(a0, a1, a2, a3, a4) (XI_SP(a2) FDtDataSet_wraps_fopen((struct o_100013c0_t3 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
