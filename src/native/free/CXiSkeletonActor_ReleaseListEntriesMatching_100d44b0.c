/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d44b0 */
#define XI_TYPED
#include "CXiSkeletonActor_ReleaseListEntriesMatching_100d44b0.h"
#include "ListUtil_PopHead_1002c800.h"

uintptr_t CXiSkeletonActor_ReleaseListEntriesMatching(struct o_100d44b0_0 *self, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    struct o_100013c0_v172 *t2;
    uintptr_t t3;
    uintptr_t t4;
    if (self->f_7e4 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        esi = self->f_7e4;
        edx = in_edx;
    L_100d44c4:;
        if (((struct o_100d44b0_v3 *)esi)->f_c != arg1)
        {
            eax = ((struct o_100d44b0_v3 *)esi)->f_c;
            edi = (uintptr_t)((struct o_100d44b0_v3 *)esi)->f_4;
        }
        else
        {
            eax = ((struct o_100d44b0_v3 *)esi)->f_c;
            edi = (uintptr_t)((struct o_100d44b0_v3 *)esi)->f_4;
            *out_edx = edx;
            ListUtil_PopHead((struct o_1002c800_0 *)((struct o_100d44b0_v3 *)esi), &self->f_7e4, out_edx);
            t1 = (*out_edx);
            *out_eax = (uintptr_t)((struct o_100d44b0_v3 *)esi)->f_0;
            *out_edx = t1;
            t2 = ((struct o_100d44b0_v3 *)esi)->f_0;
            t3 = XI_CALL_AT(-16, (uintptr_t)(*(uint32_t *)((unsigned char *)t2 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100d44b0_v3 *)esi), (uintptr_t)0u, 1u, (uintptr_t)1u);
            t4 = (*out_edx);
            eax = t3;
            edx = t4;
        }
        if (edi != 0)
        {
            esi = edi;
            goto L_100d44c4;
        }
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_ReleaseListEntriesMatching(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) CXiSkeletonActor_ReleaseListEntriesMatching((struct o_100d44b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
