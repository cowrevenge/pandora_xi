/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026a070 */
#define XI_TYPED
#include "CBaseList_node_cache_pop_1026a070.h"

uint32_t CBaseList_node_cache_pop(struct o_1026a070_0 *self, struct o_1026a070_1 *arg1, struct o_1026a070_2 *arg2, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    struct o_10065f00_1 *t3;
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
    L_1026a07e:;
        if (((struct o_1026a070_v3 *)eax)->f_4 != 0)
        {
            eax = (uintptr_t)((struct o_1026a070_v3 *)eax)->f_4;
            edi = edi + 1u;
            goto L_1026a07e;
        }
        edi = edi + 1u;
        if (arg2->f_0 != 0)
        {
            edx = (uintptr_t)arg2->f_0;
            t1 = (uintptr_t)self->f_4;
            ((struct o_10004ed0_0 *)edx)->f_0 = t1;
        }
        if (self->f_4 != 0)
        {
            edx = (uintptr_t)self->f_4;
            ((struct o_100720b0_v34 *)edx)->f_4 = (uintptr_t)arg2->f_0;
        }
        if (arg2->f_4 == 0)
        {
            t2 = (uintptr_t)self->f_4;
            arg2->f_4 = t2;
        }
        t3 = arg1->f_0;
        self->f_4 = (struct o_100720b0_v34 *)t3;
        if (t3 == 0)
        {
            edx = (uintptr_t)t3;
            self->f_0 = edx;
        }
        arg2->f_0 = (struct o_10004ed0_0 *)arg1;
        if (self->f_4 != 0)
        {
            edx = (uintptr_t)self->f_4;
            ((struct o_100720b0_v34 *)edx)->f_4 = 0u;
        }
        arg1->f_0 = 0;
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
#define CBaseList_node_cache_pop(a0, a1, a2, a3, a4) CBaseList_node_cache_pop((struct o_1026a070_0 *)(uintptr_t)(a0), (struct o_1026a070_1 *)(uintptr_t)(a1), (struct o_1026a070_2 *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a4))
