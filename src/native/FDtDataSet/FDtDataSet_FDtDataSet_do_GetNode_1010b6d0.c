/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010b6d0 */
#define XI_TYPED
#include "FDtDataSet_FDtDataSet_do_GetNode_1010b6d0.h"
#include "FDtDataSet_FDtDataSet_GetNode_1010b690.h"

/* not converted yet: FDtSubSlot_set_range_wrapper_a */
#ifdef XI_JUDGE32
#include "FDtSubSlot_set_range_wrapper_a_101115e0.h"
#define FDtSubSlot_set_range_wrapper_a(a0, a1, a2, a3, a4, a5) (FDtSubSlot_set_range_wrapper_a)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
extern void FDtSubSlot_set_range_wrapper_a(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void FDtDataSet_FDtDataSet_do_GetNode(struct o_1010b6d0_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    struct o_1010b6d0_t3 *ebx;
    uintptr_t edi;
    uintptr_t edx;
    struct o_1010b6d0_v13 *esi;
    uintptr_t t1;
    struct o_1010b6d0_v13 *t2;
    struct o_1010b6d0_t3 *t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_10018370_0 *t6;
    uintptr_t t7;
    uintptr_t t8;
    edx = in_edx;
    edi = (uintptr_t)self->f_60;
L_1010b6d9:;
    if (((struct o_1010b6d0_v1 *)edi)->f_4 == 0)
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
    t3 = (FDtDataSet_FDtDataSet_GetNode((struct o_1010b690_0 *)self, t1, out_eax), ((struct o_1010b6d0_t3 *)(*out_eax)));
    t4 = (*out_edx);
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
        t6 = (FDtDataSet_FDtDataSet_GetNode((struct o_1010b690_0 *)self, t5, out_eax), ((struct o_10018370_0 *)(*out_eax)));
        t7 = (*out_edx);
        if (t6 == 0)
        {
            edx = t7;
        }
        else
        {
            eax = (uintptr_t)t6;
            edx = t7;
            *out_edx = edx;
            (FDtSubSlot_set_range_wrapper_a((uintptr_t)ebx, (uintptr_t)((struct o_10018370_0 *)eax), (uintptr_t)esi, (uintptr_t)((struct o_10018370_0 *)eax), &pnx_callee_ecx, out_edx), 0u);
            t8 = (*out_edx);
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

#undef FDtSubSlot_set_range_wrapper_a

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtDataSet_FDtDataSet_do_GetNode(a0, a1, a2, a3, a4) FDtDataSet_FDtDataSet_do_GetNode((struct o_1010b6d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
