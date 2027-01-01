/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10053840 */
#define XI_TYPED
#include "YmGenerater_fn_10053840_10053840.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "YmGenerater_SysClose_100542f0.h"

void YmGenerater_fn_10053840(struct o_10053840_0 *param_1, uintptr_t param_2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uintptr_t)((struct o_10053840_7 *)(*out_eax));
        t1 = ((XI_AT(-8) YmGenerater_SysClose(0u, (struct o_100542f0_1 *)param_1, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), in_fswx, (struct o_100542f0_1 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t2 = (*out_ecx);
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
#define YmGenerater_fn_10053840(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) YmGenerater_fn_10053840((struct o_10053840_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
