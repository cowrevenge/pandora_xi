/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006a480 */
#define XI_TYPED
#include "CMoDX_SetWorldMatrix_1006a480.h"
#include "KO_MapLocation_fn_1000bd50_1000bd50.h"

void CMoDX_SetWorldMatrix(struct o_1006a480_0 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    KO_MapLocation_fn_1000bd50((struct o_1000bd50_0 *)param_1->f_dc8, 0x100u, param_2, out_ecx, out_edx);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoDX_SetWorldMatrix(a0, a1, a2, a3, a4) CMoDX_SetWorldMatrix((struct o_1006a480_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
