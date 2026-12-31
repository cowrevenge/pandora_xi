/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10057250 */
#define XI_TYPED
#include "YmSchedulerTask_YmSchedulerTask_deleting_dtor_10057250.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "YmSchedulerTask_dtor_100574a0.h"

void YmSchedulerTask_YmSchedulerTask_deleting_dtor(struct o_10057250_0 *param_1, uint32_t param_2, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = ((XI_AT(-8) YmSchedulerTask_dtor(0u, (struct o_100574a0_1 *)param_1, (uintptr_t)param_1, in_ebx, in_edi, (*out_edx), in_esi, in_ebx, in_edi, (struct o_100574a0_1 *)in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (uint32_t)(*out_eax));
    if ((param_2 & 1) != 0)
    {
        *out_eax = Mem_FreeBlockMergeNeighbours((*out_edx), in_esi, &pnx_callee_edx);
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSchedulerTask_YmSchedulerTask_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) YmSchedulerTask_YmSchedulerTask_deleting_dtor((struct o_10057250_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
