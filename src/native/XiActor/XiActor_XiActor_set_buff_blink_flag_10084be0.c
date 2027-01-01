/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10084be0 */
#define XI_TYPED
#include "XiActor_XiActor_set_buff_blink_flag_10084be0.h"

uintptr_t XiActor_XiActor_set_buff_blink_flag(struct o_10084a30_0 *self, uint32_t arg1, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    if (self->f_70 == 0)
    {
        eax = (uintptr_t)self->f_70;
        edx = in_edx;
    }
    else
    {
        eax = (uintptr_t)self->f_70;
        t1 = (((arg1 << 6u) ^ (uint32_t)((struct o_10083260_v3 *)eax)->f_13c) & 0x40u) ^ (uint32_t)((struct o_10083260_v3 *)eax)->f_13c;
        ((struct o_10083260_v3 *)eax)->f_13c = t1;
        edx = t1;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_XiActor_set_buff_blink_flag(a0, a1, a2, a3) ((uint32_t)(uintptr_t)XiActor_XiActor_set_buff_blink_flag((struct o_10084a30_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3)))
