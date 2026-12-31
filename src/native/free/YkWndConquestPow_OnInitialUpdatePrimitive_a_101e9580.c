/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e9580 */
#define XI_TYPED
#include "YkWndConquestPow_OnInitialUpdatePrimitive_a_101e9580.h"

/* not converted yet: get_font_by_index */
#ifdef XI_JUDGE32
#include "get_font_by_index_101c8c30.h"
#define get_font_by_index(a0, a1) (get_font_by_index)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void get_font_by_index(uintptr_t, uintptr_t *);
#endif
uintptr_t YkWndConquestPow_OnInitialUpdatePrimitive_a(struct o_101e9580_0 *self, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax = 0u;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_n17332 **t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t **t5;
    uint32_t t6;
    uint32_t t7;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (get_font_by_index(2u, &pnx_callee_eax), ((struct o_n17332 **)pnx_callee_eax));
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        ecx = t2;
        edx = t3;
    }
    else
    {
        eax = (uintptr_t)t1;
        edx = t3;
        t4 = (*((struct o_n17332 **)eax))->f_1dc;
        self->f_14 = t4;
        ecx = t4;
    }
    *out_edx = (uint32_t)edx;
    t5 = (get_font_by_index(4u, &pnx_callee_eax), ((uint32_t **)pnx_callee_eax));
    t6 = (uint32_t)(*out_edx);
    if (t5 == 0)
    {
        eax = (uintptr_t)t5;
        edx = t6;
    }
    else
    {
        eax = (uintptr_t)t5;
        ecx = (uintptr_t)(&g_10381e4c);
        edx = (uintptr_t)(&self->p_18);
    L_101e95b3:;
        t7 = (*((uint32_t **)eax))[(int32_t)((uint32_t)((int16_t)(*((uint16_t *)ecx))))];
        *((uint32_t *)edx) = t7;
        if ((uintptr_t)(((uint16_t *)ecx) + (1)) < (uintptr_t)(&g_10381e52))
        {
            ecx = (uintptr_t)(((uint16_t *)ecx) + (1));
            edx = (uintptr_t)(((uint32_t *)edx) + (1));
            goto L_101e95b3;
        }
        edx = (uintptr_t)(((uint32_t *)edx) + (1));
    }
    *out_edx = edx;
    return eax;
}

#undef get_font_by_index

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndConquestPow_OnInitialUpdatePrimitive_a(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)YkWndConquestPow_OnInitialUpdatePrimitive_a((struct o_101e9580_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
