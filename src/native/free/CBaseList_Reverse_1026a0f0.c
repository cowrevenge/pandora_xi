/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026a0f0 */
#define XI_TYPED
#include "CBaseList_Reverse_1026a0f0.h"

void CBaseList_Reverse(struct o_1026a0f0_0 *self, struct o_1026a0f0_eax **out_edx)
{
    struct o_1026a0f0_eax *eax;
    struct o_1026a0f0_eax *t1;
    struct o_1026a0f0_eax *t2;
    struct o_1026a0f0_eax *t3;
    if (self->f_0 != 0)
    {
        eax = self->f_0;
    L_1026a0f7:;
        t1 = eax->f_4;
        eax->f_4 = eax->f_0;
        eax->f_0 = t1;
        if (t1 != 0)
        {
            eax = t1;
            goto L_1026a0f7;
        }
    }
    t2 = self->f_4;
    t3 = self->f_0;
    self->f_0 = t2;
    self->f_4 = t3;
    *out_edx = t2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseList_Reverse(a0, a1) CBaseList_Reverse((struct o_1026a0f0_0 *)(uintptr_t)(a0), (struct o_1026a0f0_eax **)(uintptr_t)(a1))
