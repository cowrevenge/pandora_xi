/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018aac0 */
#define XI_TYPED
#include "YmCombineWeather_FindKind5A_1018aac0.h"
#include "Resource_FindInChainByKind_10072540.h"

void YmCombineWeather_FindKind5A(uint32_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    ((XI_AT(-20) Resource_FindInChainByKind(0u, (struct o_10072540_1 *)((struct o_1018aac0_5 *)(*out_ecx)), 0u, 5u, 0u, 270052064u, 0u, in_ebx, in_edi, in_esi, (struct o_10072540_10 *)in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCombineWeather_FindKind5A(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) YmCombineWeather_FindKind5A((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
