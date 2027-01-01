/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c5540 */
#define XI_TYPED
#include "XiSkeletonActor_XiSkeletonActor_deleting_dtor_100c5540.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "XiSkeletonActor_dtor_100c5c00.h"

void XiSkeletonActor_XiSkeletonActor_deleting_dtor(struct o_100ab270_0 *param_1, uint32_t param_2, uint32_t in_edi, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    {
        pnx_callee_eax = (uintptr_t)((struct o_10054360_0 **)(*out_eax));
        t1 = ((XI_AT(-8) XiSkeletonActor_dtor(0u, (struct o_100c5c00_1 *)param_1, reg_ebx, reg_edi, in_edx, (*out_esi), in_fswx, in_pf, in_sf, in_zf, (struct o_10054360_0 *)reg_edi, (struct o_100c5c00_1 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    if (param_2 & 1u)
    {
        *out_edx = edx;
        Mem_FreeBlockMergeNeighbours((*out_edx), (uintptr_t)param_1, out_edx);
        t4 = (*out_edx);
        edx = t4;
    }
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_XiSkeletonActor_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a8) XiSkeletonActor_XiSkeletonActor_deleting_dtor((struct o_100ab270_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
