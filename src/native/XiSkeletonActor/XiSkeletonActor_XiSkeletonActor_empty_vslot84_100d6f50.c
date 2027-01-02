/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d6f50 */
#define XI_TYPED
#include "XiSkeletonActor_XiSkeletonActor_empty_vslot84_100d6f50.h"

uint32_t XiSkeletonActor_XiSkeletonActor_empty_vslot84(struct o_100d6f50_0 *self, uint32_t param, uintptr_t *out_eax, uintptr_t *out_edx)
{
    struct o_100384b0_v27 *addr = (struct o_100384b0_v27 *)(&self->a_0[555]);
    uint8_t dl = (uint8_t)param;
    uint8_t al = addr->f_0_1;
    dl = (uint8_t)(dl + dl);
    dl = (uint8_t)(dl ^ al);
    dl = (uint8_t)(dl & 0x2u);
    dl = (uint8_t)(dl ^ al);
    uint32_t final_eax = (((uint32_t)(*out_eax)) & 0xFFFFFF00u) | ((uint32_t)al);
    uint32_t final_edx = (((uint32_t)(*out_edx)) & 0xFFFFFF00u) | ((uint32_t)dl);
    *out_eax = final_eax;
    *out_edx = final_edx;
    addr->f_0_1 = (uint8_t)dl;
    return final_eax;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_XiSkeletonActor_empty_vslot84(a0, a1, a2, a3) XiSkeletonActor_XiSkeletonActor_empty_vslot84((struct o_100d6f50_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
