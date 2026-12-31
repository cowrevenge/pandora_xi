/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10162ef0 */
#define XI_TYPED
#include "CTkDrawMessageWindow_recalcStringNeckTime_toMAX_10162ef0.h"

void CTkDrawMessageWindow_recalcStringNeckTime_toMAX(struct o_10162ef0_0 *self)
{
    uint32_t a = (uint32_t)((int32_t)((int16_t)self->f_54_2));
    uint32_t b = (uint32_t)((int32_t)((int16_t)self->f_4e_2));
    uintptr_t product = (uint32_t)(a * b);
    self->a_0_148[0].f_34 = product;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDrawMessageWindow_recalcStringNeckTime_toMAX(a0) CTkDrawMessageWindow_recalcStringNeckTime_toMAX((struct o_10162ef0_0 *)(uintptr_t)(a0))
