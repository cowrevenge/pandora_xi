/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10176ea0 */
#define XI_TYPED
#include "YmResource_fn_10176ea0_10176ea0.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "YmResource_dtor_thunk_10176ec0_10176ec0.h"

uintptr_t YmResource_fn_10176ea0(struct o_10019250_0 *self, uint32_t arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    *out_edx = in_edx;
    t1 = ((XI_AT(-8) YmResource_dtor_thunk_10176ec0((struct o_10073430_v658 *)self, in_eax, out_ecx, out_edx)), 0u);
    t2 = (uint32_t)(*out_ecx);
    t3 = (*out_edx);
    if (!(arg1 & 1u))
    {
        edx = t3;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        *out_edx = edx;
        Mem_FreeBlockMergeNeighbours(0u, (uintptr_t)self, &pnx_callee_edx);
        t4 = (*out_edx);
        edx = t4;
    }
    *out_edx = edx;
    return (uintptr_t)self;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResource_fn_10176ea0(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) YmResource_fn_10176ea0((struct o_10019250_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
