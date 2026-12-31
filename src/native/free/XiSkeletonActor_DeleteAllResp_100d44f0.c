/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d44f0 */
#define XI_TYPED
#include "XiSkeletonActor_DeleteAllResp_100d44f0.h"
#include "ListUtil_PopHead_1002c800.h"

void XiSkeletonActor_DeleteAllResp(struct o_100d44f0_0 *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    struct o_100d44f0_v3 *t1;
    uintptr_t t2;
    struct o_100d44f0_t3 *t3;
    uintptr_t t4;
    uintptr_t t5;
    if (self->a_768[31] != 0)
    {
        esi = (uintptr_t)self->a_768[31];
        eax = in_eax;
        edx = in_edx;
    L_100d44ff:;
        *out_edx = edx;
        t1 = ((struct o_100d44f0_v3 *)esi)->f_4;
        (ListUtil_PopHead((struct o_1002c800_0 *)((struct o_100d44f0_v3 *)esi), (uintptr_t *)(&self->a_768[31]), out_edx), 0u);
        t2 = (*out_edx);
        *out_eax = (uintptr_t)((struct o_100d44f0_v3 *)esi)->f_0;
        *out_edx = t2;
        t3 = ((struct o_100d44f0_v3 *)esi)->f_0;
        t4 = XI_CALL_AT(0, (uintptr_t)t3->a_0[6], 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_100d44f0_v3 *)esi), (uintptr_t)1u);
        t5 = (*out_edx);
        if (t1 != 0)
        {
            eax = t4;
            edx = t5;
            esi = (uintptr_t)t1;
            goto L_100d44ff;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_DeleteAllResp(a0, a1, a2, a3, a4, a5) (XI_SP(a3) XiSkeletonActor_DeleteAllResp((struct o_100d44f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
