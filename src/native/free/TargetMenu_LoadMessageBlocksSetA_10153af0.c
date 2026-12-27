/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10153af0 */
#define XI_TYPED
#include "TargetMenu_LoadMessageBlocksSetA_10153af0.h"
#include "StringPageLoad_10152ff0.h"

void TargetMenu_LoadMessageBlocksSetA(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    char cVar1;
    cVar1 = (XI_AT(-12) StringPageLoad(0, 0x2d, 0u, 0u, (*out_edx), 0u, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, out_edx));
    if (((cVar1 == '\0') || (cVar1 = (XI_AT(-12) StringPageLoad(8u, 30u, 0u, 0u, (*out_edx), 0u, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, out_edx)), cVar1 == '\0')) || (cVar1 = (XI_AT(-12) StringPageLoad(10u, 32u, 0u, 0u, (*out_edx), 0u, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, out_edx)), cVar1 == '\0'))
    {
        *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (0 & 0xffu));
        return;
    }
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (1 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_LoadMessageBlocksSetA(a0, a1, a2, a3) (XI_SP(a0) TargetMenu_LoadMessageBlocksSetA((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
