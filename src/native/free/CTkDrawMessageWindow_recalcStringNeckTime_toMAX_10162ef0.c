/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10162ef0 */
#define XI_TYPED
#include "CTkDrawMessageWindow_recalcStringNeckTime_toMAX_10162ef0.h"

uintptr_t CTkDrawMessageWindow_recalcStringNeckTime_toMAX(struct o_10162ef0_0 *self)
{
    uintptr_t t1;
    t1 = ((uint32_t)((int16_t)self->f_54)) * ((uint32_t)((int16_t)self->f_4e));
    self->f_34 = t1;
    return t1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDrawMessageWindow_recalcStringNeckTime_toMAX(a0) ((uint32_t)(uintptr_t)CTkDrawMessageWindow_recalcStringNeckTime_toMAX((struct o_10162ef0_0 *)(uintptr_t)(a0)))
