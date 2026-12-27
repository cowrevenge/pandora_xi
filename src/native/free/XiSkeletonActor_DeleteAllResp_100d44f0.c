/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d44f0 */
#define XI_TYPED
#include "XiSkeletonActor_DeleteAllResp_100d44f0.h"

/* not converted yet: ListUtil_PopHead */
#ifdef XI_JUDGE32
#include "ListUtil_PopHead_1002c800.h"
#define ListUtil_PopHead(a0, a1, a2) (ListUtil_PopHead)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void ListUtil_PopHead(uintptr_t, uintptr_t, uintptr_t *);
#endif
void XiSkeletonActor_DeleteAllResp(struct o_100d44f0_0 *self, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    struct o_100d44f0_v12 *t1;
    uintptr_t t2;
    struct o_10019520_0 *t3;
    uintptr_t t4;
    uintptr_t t5;
    if (self->f_7e4 != 0)
    {
        esi = (uintptr_t)self->f_7e4;
        eax = in_eax;
        edx = in_edx;
    L_100d44ff:;
        *out_edx = edx;
        t1 = ((struct o_100d44f0_v3 *)esi)->f_4;
        (ListUtil_PopHead((uintptr_t)((struct o_100d44f0_v3 *)esi), (uintptr_t)(&self->f_7e4), out_edx), 0u);
        t2 = (*out_edx);
        *out_eax = (uintptr_t)((struct o_100d44f0_v3 *)esi)->f_0;
        *out_edx = t2;
        t3 = ((struct o_100d44f0_v3 *)esi)->f_0;
        t4 = XI_CALL((uintptr_t)t3->f_18, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_100d44f0_v3 *)esi), (uintptr_t)1u);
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
#define XiSkeletonActor_DeleteAllResp(a0, a1, a2, a3, a4, a5) XiSkeletonActor_DeleteAllResp((struct o_100d44f0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
