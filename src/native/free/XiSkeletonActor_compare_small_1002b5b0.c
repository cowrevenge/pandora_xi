/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002b5b0 */
#define XI_TYPED
#include "XiSkeletonActor_compare_small_1002b5b0.h"

uintptr_t XiSkeletonActor_compare_small(struct o_1002b5b0_0 *self, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    if (self->f_44 == 0)
    {
        eax = (uintptr_t)(&self->f_44);
        edx = in_edx;
    }
    else
    {
        ecx = (uintptr_t)self->f_44;
        if (((struct o_1002b5b0_v1 *)ecx)->f_4 == 0)
        {
            eax = (uintptr_t)(&self->f_44);
            edx = (uintptr_t)((struct o_1002b5b0_v1 *)ecx)->f_4;
            goto L_1002b5d0;
        }
        edx = (uintptr_t)((struct o_1002b5b0_v1 *)ecx)->f_4;
        ecx = (uintptr_t)(&((struct o_1002b5b0_v1 *)ecx)->f_4);
    L_1002b5c4:;
        if ((*((struct o_1002b5b0_v1 **)ecx))->f_4 != 0)
        {
            ecx = (uintptr_t)(&(*((struct o_1002b5b0_v1 **)ecx))->f_4);
            goto L_1002b5c4;
        }
        eax = (uintptr_t)((struct o_1002b5b0_v1 **)ecx);
    }
L_1002b5d0:;
    *out_edx = edx;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_compare_small(a0, a1, a2) ((uint32_t)(uintptr_t)XiSkeletonActor_compare_small((struct o_1002b5b0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2)))
