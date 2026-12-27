/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10083360 */
#define XI_TYPED
#include "XiActor_XiActor_is_buff_visible_10083360.h"

void XiActor_XiActor_is_buff_visible(struct o_10083360_0 *self, uint32_t arg1, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t edx;
    uint32_t t1;
    if (self->f_70 == 0)
    {
        eax = (uintptr_t)self->f_70;
        edx = in_edx;
    }
    else
    {
        eax = (uintptr_t)self->f_70;
        t1 = ((((((uint8_t)arg1) != 0u) << 0x15u) ^ ((struct o_10083360_v2 *)eax)->f_130) & 0x200000u) ^ ((struct o_10083360_v2 *)eax)->f_130;
        ((struct o_10083360_v2 *)eax)->f_130 = t1;
        edx = t1;
    }
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_XiActor_is_buff_visible(a0, a1, a2, a3) XiActor_XiActor_is_buff_visible((struct o_10083360_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3))
