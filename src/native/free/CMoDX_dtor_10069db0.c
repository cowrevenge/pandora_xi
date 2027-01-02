/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10069db0 */
#define XI_TYPED
#include "CMoDX_dtor_10069db0.h"
#include "CMoDX_CMoDX_ctor_10069d70.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"

void CMoDX_dtor(struct x_CMoDX *param_1, uint32_t param_2, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = ((XI_AT(-8) CMoDX_CMoDX_ctor(0u, (struct o_10069d70_1 *)param_1, (*out_eax), in_edi, (uint32_t)(*out_edx), in_esi, (struct o_10069d70_1 *)in_edi, in_esi, out_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (*out_eax));
    if ((param_2 & 1) != 0)
    {
        *out_eax = Mem_FreeBlockMergeNeighbours((*out_edx), in_esi, &pnx_callee_edx);
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoDX_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) CMoDX_dtor((struct x_CMoDX *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
