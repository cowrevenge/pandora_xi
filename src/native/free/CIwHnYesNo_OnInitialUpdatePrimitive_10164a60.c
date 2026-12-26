/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10164a60 */
#define XI_TYPED
#include "CIwHnYesNo_OnInitialUpdatePrimitive_10164a60.h"

void CIwHnYesNo_OnInitialUpdatePrimitive(struct o_10164a60_0 *self, struct o_10164a60_t2 **out_edx)
{
    uint32_t t1;
    struct o_10164a60_t2 *t2;
    if (((int32_t)self->f_2c) < 0)
    {
        self->f_2c = 0u;
    }
    self->f_8->f_5d = (uint8_t)0u;
    t1 = self->f_2c;
    self->f_30 = t1;
    self->f_8->f_85 = (uint8_t)0u;
    t2 = self->f_8;
    t2->f_86 = (uint8_t)0u;
    self->f_8->f_84 = (uint8_t)0u;
    *out_edx = t2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwHnYesNo_OnInitialUpdatePrimitive(a0, a1) CIwHnYesNo_OnInitialUpdatePrimitive((struct o_10164a60_0 *)(uintptr_t)(a0), (struct o_10164a60_t2 **)(uintptr_t)(a1))
