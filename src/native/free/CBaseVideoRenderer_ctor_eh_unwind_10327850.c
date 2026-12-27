/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10327850 */
#define XI_TYPED
#include "CBaseVideoRenderer_ctor_eh_unwind_10327850.h"
#include "CBaseRenderer_dtor_1025e3a0.h"

void CBaseVideoRenderer_ctor_eh_unwind(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    ((XI_AT(0) CBaseRenderer_dtor((struct o_1025e3a0_0 *)((struct o_1025e380_0 *)(*out_ecx)), 0u, (uint32_t)(*out_edx), 0u, 0, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), pnx_callee_eax);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseVideoRenderer_ctor_eh_unwind(a0, a1, a2, a3) (XI_SP(a1) CBaseVideoRenderer_ctor_eh_unwind((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
