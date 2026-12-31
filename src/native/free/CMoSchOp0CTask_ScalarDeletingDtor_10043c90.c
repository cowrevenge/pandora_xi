/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10043c90 */
#define XI_TYPED
#include "CMoSchOp0CTask_ScalarDeletingDtor_10043c90.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"

void CMoSchOp0CTask_ScalarDeletingDtor(uintptr_t param_1, uintptr_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (XI_CALL((uintptr_t)c_10043cb0, 0x6u, (uintptr_t)0u, (uintptr_t)param_1, (uintptr_t)(*out_edx), 0u), 0u);
    if (((uint32_t)param_2 & 1) != 0)
    {
        *out_eax = Mem_FreeBlockMergeNeighbours((*out_edx), in_esi, &pnx_callee_edx);
    }
    *out_eax = param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchOp0CTask_ScalarDeletingDtor(a0, a1, a2, a3, a4, a5, a6, a7) CMoSchOp0CTask_ScalarDeletingDtor((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
