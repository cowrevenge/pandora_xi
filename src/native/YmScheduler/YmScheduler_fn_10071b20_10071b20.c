/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10071b20 */
#define XI_TYPED
#include "YmScheduler_fn_10071b20_10071b20.h"
#include "KzAfb_deleting_dtor_noop_helper_1001cf90.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "YmScheduler_dtor_10071de0.h"

uintptr_t YmScheduler_fn_10071b20(struct o_10041af0_v6 *self, uint32_t arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    if (self == 0)
    {
        ecx = 0u;
    }
    else
    {
        ecx = (uintptr_t)(&self->a_0[12]);
    }
    *out_eax = in_eax;
    *out_edx = in_edx;
    t1 = KzAfb_deleting_dtor_noop_helper((*out_eax));
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (XI_AT(-8) YmScheduler_dtor((struct o_10071de0_0 *)self, t1, (*out_edx), out_edx));
    t4 = (uint32_t)(*out_ecx);
    t5 = (*out_edx);
    if (!(arg1 & 1u))
    {
        edx = t5;
    }
    else
    {
        eax = t3;
        ecx = t4;
        edx = t5;
        *out_edx = edx;
        Mem_FreeBlockMergeNeighbours((*out_edx), (uintptr_t)self, out_edx);
        t6 = (*out_edx);
        edx = t6;
    }
    *out_edx = edx;
    return (uintptr_t)self;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmScheduler_fn_10071b20(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) YmScheduler_fn_10071b20((struct o_10041af0_v6 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
