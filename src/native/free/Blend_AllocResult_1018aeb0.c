/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018aeb0 */
#define XI_TYPED
#include "Blend_AllocResult_1018aeb0.h"
#include "Mem_AllocObject_10028640.h"

void Blend_AllocResult(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uint32_t *puVar1;
    puVar1 = ((uint32_t *)(XI_AT(-12) Mem_AllocObject((*out_ecx), 172u, 2u, (*out_edx), &pnx_callee_ecx, &pnx_callee_edx)));
    if (puVar1 != 0)
    {
        *puVar1 = (uint32_t)((*puVar1) | 4);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Blend_AllocResult(a0, a1, a2, a3) (XI_SP(a1) Blend_AllocResult((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
