/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003b1a0 */
#define XI_TYPED
#include "CYyVbMng_dtor_1003b1a0.h"
#include "CYyVbMng_ctor_1003b1c0.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"

void CYyVbMng_dtor(struct o_10002760_0 *param_1, uint32_t param_2, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    (XI_AT(-8) CYyVbMng_ctor((struct o_10002780_0 *)param_1, in_edx, out_edx));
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
#define CYyVbMng_dtor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) CYyVbMng_dtor((struct o_10002760_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
