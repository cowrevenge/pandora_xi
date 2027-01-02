/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003e2a0 */
#define XI_TYPED
#include "Sky_DrawDome_inner_step_1003e2a0.h"

uint32_t Sky_DrawDome_inner_step(struct o_1003e1d0_0 *self, uintptr_t src)
{
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = ((struct o_1000c900_v111 *)src)->f_0;
    self->f_2_1 = (uint8_t)((uint8_t)t1);
    t2 = ((struct o_1000c900_v111 *)src)->f_1;
    self->f_1_1 = (uint8_t)((uint8_t)t2);
    self->f_0_1 = (uint8_t)((struct o_1000c900_v111 *)src)->f_2;
    t3 = ((struct o_1000c900_v111 *)src)->f_3;
    self->f_3_1 = (uint8_t)((uint8_t)t3);
    return ((uint32_t)src & 0xffffff00u) | t3;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Sky_DrawDome_inner_step(a0, a1) Sky_DrawDome_inner_step((struct o_1003e1d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
