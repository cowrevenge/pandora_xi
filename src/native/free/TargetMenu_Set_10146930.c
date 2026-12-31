/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10146930 */
#define XI_TYPED
#include "TargetMenu_Set_10146930.h"

void TargetMenu_Set(struct o_10146930_0 *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
    self->f_0_2 = (uint16_t)((uint16_t)arg1);
    self->f_2_2 = (uint16_t)((uint16_t)arg2);
    self->f_4_2 = (uint16_t)((uint16_t)arg3);
    self->f_6_2 = (uint16_t)((uint16_t)arg4);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_Set(a0, a1, a2, a3, a4) TargetMenu_Set((struct o_10146930_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4))
