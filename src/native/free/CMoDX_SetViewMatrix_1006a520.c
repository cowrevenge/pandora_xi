/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006a520 */
#define XI_TYPED
#include "CMoDX_SetViewMatrix_1006a520.h"
#include "KO_MapLocation_fn_1000bd50_1000bd50.h"

void CMoDX_SetViewMatrix(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_2;
    (KO_MapLocation_fn_1000bd50((struct o_1000bd50_0 *)(*out_ecx), 2u, (*out_eax), &pnx_callee_ecx, out_edx), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoDX_SetViewMatrix(a0, a1, a2, a3, a4) CMoDX_SetViewMatrix((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
