/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010b6d0 */
#define XI_TYPED
#include "FDtDataSet_FDtDataSet_do_GetNode_1010b6d0.h"
#include "FDtSubSlot_set_range_wrapper_a_101115e0.h"

/* not converted yet: FDtDataSet_FDtDataSet_GetNode */
#ifdef XI_JUDGE32
#include "FDtDataSet_FDtDataSet_GetNode_1010b690.h"
#define FDtDataSet_FDtDataSet_GetNode(a0, a1, a2) (FDtDataSet_FDtDataSet_GetNode)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void FDtDataSet_FDtDataSet_GetNode(uintptr_t, uintptr_t, uintptr_t *);
#endif
void FDtDataSet_FDtDataSet_do_GetNode(struct o_1010b6d0_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    struct o_1010b6d0_t3 *ebx;
    uintptr_t edi;
    uint32_t edx;
    struct o_1010b6d0_v13 *esi;
    uint32_t t1;
    struct o_1010b6d0_v13 *t2;
    struct o_1010b6d0_t3 *t3;
    uint32_t t4;
    uint32_t t5;
    struct o_100141c0_0 *t6;
    uint32_t t7;
    uint32_t t8;
    edx = in_edx;
    edi = (uintptr_t)self->f_60;
L_1010b6d9:;
    if (((struct o_1010b6d0_v1 *)edi)->f_4 == 0u)
    {
        goto L_1010b71d;
    }
    if (((struct o_1010b6d0_v1 *)edi)->f_8 == 0)
    {
        goto L_1010b71d;
    }
    t1 = ((struct o_1010b6d0_v1 *)edi)->f_0->f_c;
    *out_eax = t1;
    *out_edx = edx;
    t2 = ((struct o_1010b6d0_v1 *)edi)->f_0;
    t3 = (FDtDataSet_FDtDataSet_GetNode((uintptr_t)self, t1, out_eax), ((struct o_1010b6d0_t3 *)(*out_eax)));
    t4 = (uint32_t)(*out_edx);
    if (t3 == 0)
    {
        edx = t4;
    }
    else
    {
        eax = (uintptr_t)t3;
        edx = t4;
        ebx = t3;
        esi = t2;
        t5 = esi->f_14;
        *out_eax = eax;
        *out_edx = edx;
        t6 = (FDtDataSet_FDtDataSet_GetNode((uintptr_t)self, t5, out_eax), ((struct o_100141c0_0 *)(*out_eax)));
        t7 = (uint32_t)(*out_edx);
        if (t6 == 0)
        {
            edx = t7;
        }
        else
        {
            eax = (uintptr_t)t6;
            edx = t7;
            *out_edx = edx;
            (FDtSubSlot_set_range_wrapper_a((struct o_101115e0_0 *)ebx, ((struct o_100141c0_0 *)eax), (struct o_101115e0_2 *)esi, (uintptr_t)((struct o_100141c0_0 *)eax), &pnx_callee_ecx, out_edx), 0u);
            t8 = (uint32_t)(*out_edx);
            edx = t8;
        }
    }
    if (((struct o_1010b6d0_v1 *)edi)->f_8 != 0)
    {
        eax = (uintptr_t)((struct o_1010b6d0_v1 *)edi)->f_8;
        edi = (uintptr_t)((struct o_1010b6d0_v36 *)eax);
    }
    goto L_1010b6d9;
L_1010b71d:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtDataSet_FDtDataSet_do_GetNode(a0, a1, a2, a3, a4) FDtDataSet_FDtDataSet_do_GetNode((struct o_1010b6d0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
