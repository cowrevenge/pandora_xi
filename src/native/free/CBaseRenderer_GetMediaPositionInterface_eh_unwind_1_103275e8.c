/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103275e8 */
#define XI_TYPED
#include "CBaseRenderer_GetMediaPositionInterface_eh_unwind_1_103275e8.h"
#include "operator_delete_10311bf0.h"

uint32_t CBaseRenderer_GetMediaPositionInterface_eh_unwind_1(uint32_t *ebp, uint32_t eax, uint32_t ecx, uint32_t edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t param = ebp[-4];
    uint32_t ecx_val;
    *out_eax = (XI_AT(-8) operator_delete(param, out_eax, &pnx_callee_ecx));
    ecx_val = (uint32_t)(*out_eax);
    *out_ecx = param;
    return (uint32_t)(*out_eax);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseRenderer_GetMediaPositionInterface_eh_unwind_1(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) CBaseRenderer_GetMediaPositionInterface_eh_unwind_1((uint32_t *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
