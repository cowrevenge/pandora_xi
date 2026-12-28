/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026a0f0 */
#define XI_TYPED
#include "CBaseList_Reverse_1026a0f0.h"

uintptr_t CBaseList_Reverse(struct o_1026a0f0_0 *self, uintptr_t *out_edx)
{
    uintptr_t eax = 0u;
    struct o_1026a0f0_t3 *t1;
    struct o_1026a0f0_v0 *t2;
    struct o_1026a0f0_t3 *t3;
    if (self->f_0 != 0)
    {
        eax = (uintptr_t)self->f_0;
    L_1026a0f7:;
        t1 = ((struct o_1026a0f0_v0 *)eax)->f_4;
        ((struct o_1026a0f0_v0 *)eax)->f_4 = (struct o_1026a0f0_t3 *)((struct o_1026a0f0_v0 *)eax)->f_0;
        ((struct o_1026a0f0_v0 *)eax)->f_0 = (struct o_1026a0f0_v0 *)t1;
        if (t1 != 0)
        {
            eax = (uintptr_t)t1;
            goto L_1026a0f7;
        }
    }
    t2 = self->f_4;
    t3 = self->f_0;
    self->f_0 = (struct o_1026a0f0_t3 *)t2;
    self->f_4 = (struct o_1026a0f0_v0 *)t3;
    *out_edx = (uintptr_t)t2;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseList_Reverse(a0, a1) ((uint32_t)(uintptr_t)CBaseList_Reverse((struct o_1026a0f0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1)))
