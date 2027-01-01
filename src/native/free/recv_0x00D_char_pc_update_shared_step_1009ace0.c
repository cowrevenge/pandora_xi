/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1009ace0 */
#define XI_TYPED
#include "recv_0x00D_char_pc_update_shared_step_1009ace0.h"

void recv_0x00D_char_pc_update_shared_step(struct o_1009ace0_0 *self, uint32_t arg1, uintptr_t arg2)
{
    uint32_t t1;
    if (self->a_212[(uint16_t)arg1] != ((uint8_t)arg2))
    {
        t1 = (self->f_12c & 0xffffff00u) | ((uint8_t)(self->f_12c | 0x80u));
        self->f_12c = t1;
        self->a_212[(uint16_t)arg1] = (uint8_t)((uint8_t)arg2);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x00D_char_pc_update_shared_step(a0, a1, a2) recv_0x00D_char_pc_update_shared_step((struct o_1009ace0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2))
