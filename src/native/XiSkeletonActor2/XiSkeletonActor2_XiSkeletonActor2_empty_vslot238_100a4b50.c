/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a4b50 */
#define XI_TYPED
#include "XiSkeletonActor2_XiSkeletonActor2_empty_vslot238_100a4b50.h"

uint32_t XiSkeletonActor2_XiSkeletonActor2_empty_vslot238(struct o_100a4b50_0 *self, uint32_t arg1, uint32_t in_eax, uintptr_t *out_edx)
{
    if (self->f_a0c != ((uint32_t)((int8_t)arg1)))
    {
        self->f_a10 = (uint8_t)(self->f_a10 | 1u);
        self->f_a0c = (uint8_t)((uint8_t)arg1);
    }
    *out_edx = (uint32_t)((int8_t)arg1);
    return (uint32_t)((in_eax & 0xffffff00u) | ((uint8_t)arg1));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor2_XiSkeletonActor2_empty_vslot238(a0, a1, a2, a3) XiSkeletonActor2_XiSkeletonActor2_empty_vslot238((struct o_100a4b50_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3))
