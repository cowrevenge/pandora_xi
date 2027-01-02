/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10036ad0 */
#define XI_TYPED
#include "YmSoundElem_dtor_10036ad0.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "YmSoundElem_ctor_alt_10036af0.h"

void YmSoundElem_dtor(struct o_10036ad0_0 *param_1, uint32_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = ((XI_AT(-8) YmSoundElem_ctor_alt((struct o_10036af0_0 *)param_1, 0u, (*out_edx), 0u, 0u, 0u, 0u, pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    if ((param_2 & 1) != 0)
    {
        *out_eax = Mem_FreeBlockMergeNeighbours((*out_edx), in_esi, &pnx_callee_edx);
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSoundElem_dtor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) YmSoundElem_dtor((struct o_10036ad0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
