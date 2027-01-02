/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10053350 */
#define XI_TYPED
#include "YmElem_IsMasking_10053350.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "YmElem_YmElem_IsMasking_inner_step_100541c0.h"

void YmElem_IsMasking(struct o_10053350_0 *param_1, uint32_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (XI_AT(-8) YmElem_YmElem_IsMasking_inner_step(0u, (struct o_100541c0_1 *)param_1, (struct o_100541c0_v6 **)(*out_eax), &pnx_callee_ecx, out_edx));
    if ((param_2 & 1) != 0)
    {
        *out_eax = Mem_FreeBlockMergeNeighbours((*out_edx), in_esi, &pnx_callee_edx);
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmElem_IsMasking(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) YmElem_IsMasking((struct o_10053350_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
