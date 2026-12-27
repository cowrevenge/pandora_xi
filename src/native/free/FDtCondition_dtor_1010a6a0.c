/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010a6a0 */
#define XI_TYPED
#include "FDtCondition_dtor_1010a6a0.h"
#include "NetCellFont_Release_101090a0.h"

void FDtCondition_dtor(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    ((XI_AT(0) NetCellFont_Release((struct o_101090a0_0 *)(*out_ecx), (*out_edx), &pnx_callee_eax, &pnx_callee_ecx, out_edx)), pnx_callee_eax);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtCondition_dtor(a0, a1, a2, a3) (XI_SP(a1) FDtCondition_dtor((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
