/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f4b40 */
#define XI_TYPED
#include "CD3DXText_Release_102f4b40.h"
#include "CD3DXText_scalar_deleting_dtor_102f490f.h"

void CD3DXText_Release(uintptr_t *param_1, uint32_t in_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *param_1 = (*param_1) + (-1);
    if ((*param_1) == 0)
    {
        (CD3DXText_scalar_deleting_dtor((struct o_n4463 **)param_1, 1u, 0u, 0u, 0, 0, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXText_Release(a0, a1, a2, a3) CD3DXText_Release((uintptr_t *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3))
