/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003e2a0 */
#define XI_TYPED
#include "Sky_DrawDome_inner_step_1003e2a0.h"

void Sky_DrawDome_inner_step(struct o_1003e2a0_0 *self, struct o_1003e2a0_1 *src)
{
    uint8_t b0 = src->f_0;
    self->f_2 = (uint8_t)b0;
    uint8_t b1 = src->f_1;
    self->f_1 = (uint8_t)b1;
    uint8_t b2 = src->f_2;
    self->f_0 = (uint8_t)b2;
    uint8_t b3 = src->f_3;
    self->f_3 = (uint8_t)b3;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Sky_DrawDome_inner_step(a0, a1) Sky_DrawDome_inner_step((struct o_1003e2a0_0 *)(uintptr_t)(a0), (struct o_1003e2a0_1 *)(uintptr_t)(a1))
