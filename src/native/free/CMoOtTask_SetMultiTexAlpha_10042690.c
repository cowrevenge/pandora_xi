/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10042690 */
#define XI_TYPED
#include "CMoOtTask_SetMultiTexAlpha_10042690.h"
#include "CMoOtTask_dtor_100425f0.h"

void CMoOtTask_SetMultiTexAlpha(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    ((XI_AT(0) CMoOtTask_dtor((struct o_100425f0_0 *)((struct o_10042690_2 *)(*out_ecx)), (uint32_t)(*out_edx), 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoOtTask_SetMultiTexAlpha(a0, a1, a2, a3) (XI_SP(a1) CMoOtTask_SetMultiTexAlpha((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
