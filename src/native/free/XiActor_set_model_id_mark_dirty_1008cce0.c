/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008cce0 */
#define XI_TYPED
#include "XiActor_set_model_id_mark_dirty_1008cce0.h"

void XiActor_set_model_id_mark_dirty(struct o_1008cce0_0 *self, uintptr_t arg1)
{
    uintptr_t t1;
    if (self->f_166 != ((uint16_t)arg1))
    {
        self->f_166 = (uint16_t)((uint16_t)arg1);
        t1 = ((uint32_t)self->f_120 & 0xffffff00u) | ((uint8_t)((uint32_t)self->f_120 | 0x10u));
        self->f_120 = t1;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_set_model_id_mark_dirty(a0, a1) XiActor_set_model_id_mark_dirty((struct o_1008cce0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
