/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100192d0 */
#define XI_TYPED
#include "CXiTimer_CXiTimer_deleting_dtor_100192d0.h"
#include "CXiTimer_CXiTimer_ctor_alt_wrapper_100192f0.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"

void CXiTimer_CXiTimer_deleting_dtor(struct o_10019250_0 *param_1, uint32_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (CXiTimer_CXiTimer_ctor_alt_wrapper((struct o_10019270_0 *)param_1, (uint32_t)(*out_eax), &pnx_callee_ecx, out_edx), 0u);
    if ((param_2 & 1) != 0)
    {
        *out_eax = Mem_FreeBlockMergeNeighbours((*out_edx), in_esi, &pnx_callee_edx);
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiTimer_CXiTimer_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7) CXiTimer_CXiTimer_deleting_dtor((struct o_10019250_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
