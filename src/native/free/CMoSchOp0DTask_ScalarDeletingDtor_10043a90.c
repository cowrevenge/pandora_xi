/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10043a90 */
#define XI_TYPED
#include "CMoSchOp0DTask_ScalarDeletingDtor_10043a90.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "YmTask_ctor_alt_10043ab0.h"

void CMoSchOp0DTask_ScalarDeletingDtor(struct o_10043a90_0 *param_1, uintptr_t param_2, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    *out_edx = in_edx;
    t1 = ((XI_AT(-8) YmTask_ctor_alt((struct o_10043ab0_0 *)param_1, (*out_edx), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t2 = (uint32_t)(*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    if ((uint32_t)param_2 & 1u)
    {
        Mem_FreeBlockMergeNeighbours((*out_edx), (uintptr_t)param_1, out_edx);
    }
    *out_esi = in_esi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchOp0DTask_ScalarDeletingDtor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) CMoSchOp0DTask_ScalarDeletingDtor((struct o_10043a90_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
