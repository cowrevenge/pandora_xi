/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a4b90 */
#define XI_TYPED
#include "XiSkeletonActor2_XiSkeletonActor2_empty_vslot240_100a4b90.h"

uintptr_t XiSkeletonActor2_XiSkeletonActor2_empty_vslot240(struct o_100a4b90_0 *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uintptr_t *out_edx)
{
    uint32_t cf;
    uint32_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t zf;
    if (self->a_a12[(int32_t)((uint32_t)((int8_t)arg1))] == ((uint16_t)arg2))
    {
        edx = (in_edx & 0xffff0000u) | ((uint16_t)arg2);
    }
    else
    {
        cf = self->a_a12[(int32_t)((uint32_t)((int8_t)arg1))] < ((uint16_t)arg2);
        pf = PARITY((uint8_t)(self->a_a12[(int32_t)((uint32_t)((int8_t)arg1))] - ((uint16_t)arg2)));
        zf = ((uint16_t)(self->a_a12[(int32_t)((uint32_t)((int8_t)arg1))] - ((uint16_t)arg2))) == 0u;
        sf = ((int16_t)(self->a_a12[(int32_t)((uint32_t)((int8_t)arg1))] - ((uint16_t)arg2))) < 0;
        of = ((self->a_a12[(int32_t)((uint32_t)((int8_t)arg1))] ^ ((uint16_t)arg2)) & (self->a_a12[(int32_t)((uint32_t)((int8_t)arg1))] ^ ((uint16_t)(self->a_a12[(int32_t)((uint32_t)((int8_t)arg1))] - ((uint16_t)arg2))))) >> 0xfu;
        self->a_a12[(int32_t)((uint32_t)((int8_t)arg1))] = (uint16_t)((uint16_t)arg2);
        self->f_a0e = (uint16_t)((uint16_t)(self->f_a0e | (1u << (arg1 & 0x1fu))));
        edx = 1u << (arg1 & 0x1fu);
    }
    *out_edx = edx;
    return (uintptr_t)self;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor2_XiSkeletonActor2_empty_vslot240(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)XiSkeletonActor2_XiSkeletonActor2_empty_vslot240((struct o_100a4b90_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4)))
