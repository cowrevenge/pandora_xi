/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10150a70 */
#define XI_TYPED
#include "CTkTarget_MakeTargetShape_10150a70.h"

/* not converted yet: get_font_by_index */
#ifdef XI_JUDGE32
#include "get_font_by_index_101c8c30.h"
#define get_font_by_index(a0, a1) (get_font_by_index)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void get_font_by_index(uintptr_t, uintptr_t *);
#endif
uintptr_t CTkTarget_MakeTargetShape(struct o_10150a70_0 *self)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax = 0u;
    uint32_t ecx;
    uint32_t edx;
    uintptr_t esi;
    struct o_n18273 **t1;
    t1 = (get_font_by_index(6u, &pnx_callee_eax), ((struct o_n18273 **)pnx_callee_eax));
    if ((*t1)->f_0 == 0u)
    {
        edx = 0u;
    }
    else
    {
        eax = (uintptr_t)t1;
        ecx = (*t1)->f_0;
        edx = 0u;
        esi = (uintptr_t)(&self->a_78[0]);
    L_10150a8b:;
        *((uint32_t *)esi) = ecx;
        if ((*((struct o_n18273 **)eax))->a_4[(int32_t)edx] != 0u)
        {
            ecx = (*((struct o_n18273 **)eax))->a_4[(int32_t)edx];
            edx = edx + 1u;
            esi = (uintptr_t)(((uint32_t *)esi) + (1));
            goto L_10150a8b;
        }
        edx = edx + 1u;
    }
    self->a_78[(int32_t)edx] = 0u;
    self->f_b9 = (uint8_t)((uint8_t)edx);
    return eax;
}

#undef get_font_by_index

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkTarget_MakeTargetShape(a0, a1) ((uint32_t)(uintptr_t)CTkTarget_MakeTargetShape((struct o_10150a70_0 *)(uintptr_t)(a0)))
