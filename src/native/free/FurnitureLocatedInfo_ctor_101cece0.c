/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cece0 */
#define XI_TYPED
#include "FurnitureLocatedInfo_ctor_101cece0.h"
#include "FurnitureLocatedInfo_Init_101cecf0.h"

void FurnitureLocatedInfo_ctor(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (*out_ecx);
    (FurnitureLocatedInfo_Init(param_1, (*out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, out_edx, &pnx_callee_esi), 0u);
    *out_eax = param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FurnitureLocatedInfo_ctor(a0, a1, a2, a3, a4) FurnitureLocatedInfo_ctor((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
