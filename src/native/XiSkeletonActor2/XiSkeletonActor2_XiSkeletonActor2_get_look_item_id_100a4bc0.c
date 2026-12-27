/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a4bc0 */
#define XI_TYPED
#include "XiSkeletonActor2_XiSkeletonActor2_get_look_item_id_100a4bc0.h"

uint32_t XiSkeletonActor2_XiSkeletonActor2_get_look_item_id(struct o_100a4bc0_0 *self, uint32_t param, uintptr_t *out_edx)
{
    uint32_t eax = (uint32_t)((int32_t)((int8_t)param));
    uint16_t *addr = &self->a_a12[(int32_t)eax];
    eax = (eax & 0xFFFF0000u) | ((uint32_t)(*addr));
    *out_edx = (uint32_t)(*out_edx);
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor2_XiSkeletonActor2_get_look_item_id(a0, a1, a2) XiSkeletonActor2_XiSkeletonActor2_get_look_item_id((struct o_100a4bc0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
