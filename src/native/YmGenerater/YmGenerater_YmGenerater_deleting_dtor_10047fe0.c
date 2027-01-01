/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10047fe0 */
#define XI_TYPED
#include "YmGenerater_YmGenerater_deleting_dtor_10047fe0.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "YmGenerater_dtor_10048000.h"

void YmGenerater_YmGenerater_deleting_dtor(struct o_10047fe0_0 *param_1, uint32_t param_2, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    *out_edx = in_edx;
    t1 = ((XI_AT(-8) YmGenerater_dtor((struct o_10048000_0 *)param_1, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    if (param_2 & 1u)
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
#define YmGenerater_YmGenerater_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) YmGenerater_YmGenerater_deleting_dtor((struct o_10047fe0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
