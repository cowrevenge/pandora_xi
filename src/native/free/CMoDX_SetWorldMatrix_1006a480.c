/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006a480 */
#define XI_TYPED
#include "CMoDX_SetWorldMatrix_1006a480.h"

/* not converted yet: KO_MapLocation_fn_1000bd50 */
#ifdef XI_JUDGE32
#include "KO_MapLocation_fn_1000bd50_1000bd50.h"
#define KO_MapLocation_fn_1000bd50(a0, a1, a2, a3, a4) (KO_MapLocation_fn_1000bd50)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
extern void KO_MapLocation_fn_1000bd50(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void CMoDX_SetWorldMatrix(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_2;
    (KO_MapLocation_fn_1000bd50((*out_ecx), 256u, (*out_eax), &pnx_callee_ecx, out_edx), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoDX_SetWorldMatrix(a0, a1, a2, a3, a4) CMoDX_SetWorldMatrix((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
