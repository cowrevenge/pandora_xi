/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ab6e0 */
#define XI_TYPED
#include "OnMove_OnMove_deleting_dtor_100ab6e0.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "OnMove_dtor_100ab810.h"

void OnMove_OnMove_deleting_dtor(struct o_100ab270_0 *param_1, uint32_t param_2, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uint32_t in0_eax = (uint32_t)(*out_eax);
    uint32_t in_eax = in0_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    *out_edx = in_edx;
    (XI_AT(-8) OnMove_dtor((struct o_100ab6c0_0 *)param_1, (uintptr_t)param_1, (*out_esi), reg_ebx, reg_edi, (*out_edx), (*out_esi), 0u, 0u, 0u, 0u));
    t1 = 0u;
    t2 = (uint32_t)(*out_ecx);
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
#define OnMove_OnMove_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) OnMove_OnMove_deleting_dtor((struct o_100ab270_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
