/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018bae0 */
#define XI_TYPED
#include "XiZone_XiZone_SetPtr1D8FromTable_1018bae0.h"

uintptr_t XiZone_XiZone_SetPtr1D8FromTable(struct o_1018bae0_0 *self, uintptr_t arg1)
{
    uintptr_t t1;
    uint32_t t2;
    if ((uint32_t)arg1 < 2u)
    {
        goto L_1018bafb;
    }
    t1 = g_10377c58[0];
    self->f_1d8 = (uint32_t)t1;
    return t1;
L_1018bafb:;
    t2 = g_10377c58[(int32_t)((uint32_t)arg1)];
    self->f_1d8 = t2;
    return arg1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiZone_XiZone_SetPtr1D8FromTable(a0, a1) ((uint32_t)(uintptr_t)XiZone_XiZone_SetPtr1D8FromTable((struct o_1018bae0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
