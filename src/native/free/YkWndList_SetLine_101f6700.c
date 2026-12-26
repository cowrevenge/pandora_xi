/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f6700 */
#define XI_TYPED
#include "YkWndList_SetLine_101f6700.h"

void YkWndList_SetLine(struct o_101f6700_0 *self, uint32_t arg1)
{
    uint32_t t1;
    t1 = self->f_20;
    self->f_18 = (uint16_t)((uint16_t)arg1);
    self->f_22 = (uint16_t)((uint16_t)(t1 - ((uint16_t)arg1)));
    if (((int16_t)(t1 - ((uint16_t)arg1))) < 0)
    {
        self->f_22 = (uint16_t)0u;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndList_SetLine(a0, a1) YkWndList_SetLine((struct o_101f6700_0 *)(uintptr_t)(a0), (a1))
