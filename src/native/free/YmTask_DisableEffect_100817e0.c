/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100817e0 */
#define XI_TYPED
#include "YmTask_DisableEffect_100817e0.h"
#include "CXiActorDraw_UpdateDrawList_10082d70.h"

void YmTask_DisableEffect(uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    *out_eax = ((XI_AT(-4) CXiActorDraw_UpdateDrawList(0u, 0u, in_ebp, in_edi, (uint32_t)(*out_edx), in_esi, in_fswx, (struct o_10082d70_9 **)in_ebp, (struct o_10082d70_8 *)in_edi, (struct o_10082d70_9 *)in_esi, pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (*out_eax));
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (0 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmTask_DisableEffect(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) YmTask_DisableEffect((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
