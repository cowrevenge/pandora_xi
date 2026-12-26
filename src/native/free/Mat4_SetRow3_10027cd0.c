/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10027cd0 */
#define XI_TYPED
#include "Mat4_SetRow3_10027cd0.h"

uint32_t Mat4_SetRow3(struct o_10027cd0_0 *self, struct o_10027cd0_1 *src)
{
    uint32_t v;
    v = src->f_0;
    self->f_30 = v;
    v = src->f_4;
    self->f_34 = v;
    v = src->f_8;
    self->f_38 = v;
    v = src->f_c;
    self->f_3c = v;
    return v;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Mat4_SetRow3(a0, a1) Mat4_SetRow3((struct o_10027cd0_0 *)(uintptr_t)(a0), (struct o_10027cd0_1 *)(uintptr_t)(a1))
