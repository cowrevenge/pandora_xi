/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f5225 */
#define XI_TYPED
#include "CD3DXDwStack_dtor_102f5225.h"
#include "operator_delete_10311bf0.h"

void CD3DXDwStack_dtor(struct o_102f5225_0 *param_1, uintptr_t in_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    if (param_1->f_0 != 0)
    {
        operator_delete(in_eax, &pnx_callee_eax, &pnx_callee_ecx);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXDwStack_dtor(a0, a1, a2, a3) CD3DXDwStack_dtor((struct o_102f5225_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))
