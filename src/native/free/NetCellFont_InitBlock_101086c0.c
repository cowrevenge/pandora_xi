/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101086c0 */
#define XI_TYPED
#include "NetCellFont_InitBlock_101086c0.h"

void NetCellFont_InitBlock(struct o_101086c0_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t *out_edx)
{
    uint32_t t1;
    self->f_c = arg1;
    self->f_10 = (uintptr_t)(&self->f_14);
    self->f_14 = 0u;
    self->f_18 = (uint16_t)0u;
    self->f_1a = (uint16_t)((uint16_t)((uint32_t)arg2 - 0x14u));
    self->f_1e = (uint16_t)0u;
    self->f_1c = (uint16_t)0u;
    self->f_4 = 0u;
    self->f_0 = 0u;
    t1 = self->f_1a;
    self->f_8 = (uint16_t)((uint16_t)t1);
    self->f_a = (uint16_t)((uint16_t)arg2);
    *out_edx = t1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_InitBlock(a0, a1, a2, a3) NetCellFont_InitBlock((struct o_101086c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
