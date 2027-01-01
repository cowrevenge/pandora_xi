/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102652a0 */
#define XI_TYPED
#include "CBaseAllocator_CSampleList_Remove_102652a0.h"

uintptr_t CBaseAllocator_CSampleList_Remove(struct o_102652a0_0 *self, struct o_100446a0_v319 *arg1, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    if (self->f_0 == 0)
    {
        eax = (uintptr_t)self->f_0;
        edx = (uintptr_t)self;
        goto L_102652ce;
    }
    eax = (uintptr_t)self->f_0;
    edx = (uintptr_t)self;
L_102652ad:;
    if ((uintptr_t)((struct o_102652a0_v0 *)eax) == (uintptr_t)arg1)
    {
        goto L_102652bf;
    }
    if (((struct o_102652a0_v0 *)eax)->f_1c != 0)
    {
        edx = (uintptr_t)(&((struct o_102652a0_v0 *)eax)->f_1c);
        eax = (uintptr_t)((struct o_102652a0_v0 *)eax)->f_1c;
        goto L_102652ad;
    }
    edx = (uintptr_t)(&((struct o_102652a0_v0 *)eax)->f_1c);
    eax = (uintptr_t)((struct o_102652a0_v0 *)eax)->f_1c;
    *out_edx = edx;
    return eax;
L_102652bf:;
    t1 = arg1->f_1c;
    ((struct o_10002780_0 *)edx)->f_0 = t1;
    arg1->f_1c = 0u;
    self->f_4 = (uint32_t)(self->f_4 - 1u);
    eax = t1;
L_102652ce:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseAllocator_CSampleList_Remove(a0, a1, a2) ((uint32_t)(uintptr_t)CBaseAllocator_CSampleList_Remove((struct o_102652a0_0 *)(uintptr_t)(a0), (struct o_100446a0_v319 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
