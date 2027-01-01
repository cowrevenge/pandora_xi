/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10269ff0 */
#define XI_TYPED
#include "CBaseList_node_cache_push_10269ff0.h"

uint32_t CBaseList_node_cache_push(struct o_10269ff0_0 *self, struct o_10269ff0_1 *arg1, struct o_10269ff0_2 *arg2, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t t1;
    struct o_10004eb0_0 *t2;
    struct o_10004eb0_0 *t3;
    uint32_t t4;
    uint32_t t5;
    if (arg1 == 0)
    {
        edx = in_edx;
    }
    else
    {
        eax = (uintptr_t)arg1;
        edi = 0u;
    L_10269ffe:;
        if ((*((struct o_10126370_v4 **)eax)) != 0)
        {
            eax = (uintptr_t)(*((struct o_10126370_v4 **)eax));
            edi = edi + 1u;
            goto L_10269ffe;
        }
        edi = edi + 1u;
        if (arg2->f_4 != 0)
        {
            edx = (uintptr_t)arg2->f_4;
            ((struct o_1001b0f0_v31 *)edx)->f_4 = (uintptr_t)self->f_0;
        }
        if (self->f_0 != 0)
        {
            edx = (uintptr_t)self->f_0;
            t1 = (uintptr_t)arg2->f_4;
            ((struct o_10004ed0_0 *)edx)->f_0 = t1;
        }
        if (arg2->f_0 == 0)
        {
            arg2->f_0 = (uintptr_t)self->f_0;
        }
        t2 = arg1->f_4;
        t3 = arg1->f_4;
        self->f_0 = (struct o_10004ed0_0 *)t2;
        if (t3 == 0)
        {
            edx = (uintptr_t)t2;
            self->f_4 = edx;
        }
        arg2->f_4 = (struct o_1001b0f0_v31 *)arg1;
        if (self->f_0 != 0)
        {
            edx = (uintptr_t)self->f_0;
            ((struct o_10004ed0_0 *)edx)->f_0 = 0u;
        }
        arg1->f_4 = 0;
        t4 = self->f_8 - edi;
        self->f_8 = t4;
        t5 = edi + arg2->f_8;
        arg2->f_8 = t5;
        edx = t4;
    }
    *out_edx = (uint32_t)edx;
    return 1u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseList_node_cache_push(a0, a1, a2, a3, a4) CBaseList_node_cache_push((struct o_10269ff0_0 *)(uintptr_t)(a0), (struct o_10269ff0_1 *)(uintptr_t)(a1), (struct o_10269ff0_2 *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a4))
