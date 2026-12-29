/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010c750 */
#define XI_TYPED
#include "FDtDataSet_wraps_fclose_1010c750.h"
#include "fn_10311f70_10311f70.h"

void FDtDataSet_wraps_fclose(uint32_t *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    if ((*param_1) != 0)
    {
        (XI_AT(-8) fn_10311f70((void *)param_1, (struct o_10311f70_1 *)(uintptr_t)(*param_1), 0u, (*out_edx), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx));
        *param_1 = 0;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtDataSet_wraps_fclose(a0, a1, a2, a3, a4, a5) (XI_SP(a2) FDtDataSet_wraps_fclose((uint32_t *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
