/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102dd620 */
#define XI_TYPED
#include "TF_Row_dtor_102dd620.h"
#include "operator_delete_10311bf0.h"

void TF_Row_dtor(struct o_10005a40_v6732 *param_1, uint32_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    (XI_AT(-8) operator_delete(param_1->f_0, &pnx_callee_eax, &pnx_callee_ecx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TF_Row_dtor(a0, a1, a2, a3) (XI_SP(a2) TF_Row_dtor((struct o_10005a40_v6732 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
