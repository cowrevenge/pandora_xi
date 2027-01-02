/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d7210 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "GetAuctionNum_101d7210.h"

uintptr_t GetAuctionNum(struct o_101d7210_0 *self, uint32_t arg1, uint32_t in_edx, uintptr_t *out_edx)
{
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if ((((uint32_t)((int16_t)arg1)) - 1u) > 4u)
    {
        goto L_101d7263;
    }
    switch (((uint32_t)((int16_t)arg1)) - 1u)
    {
        case 2:
            goto L_101d7222;
        case 3:
            goto L_101d7240;
        case 0:
            ;
        case 1:
            goto L_101d725e;
        case 4:
            goto L_101d7263;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101d7222:;
    t4 = *(uint16_t *)((unsigned char *)self + XI_BY(0x18, 0x30) + ((int32_t)((uint32_t)((int16_t)self->a_0[0].f_16_2))) * XI_BY(2, 6));
    *(uint16_t *)((unsigned char *)self + XI_BY(0x1c, 0x38) + ((int32_t)((uint32_t)((int16_t)self->a_0[0].f_16_2))) * XI_BY(2, 6)) = (uint16_t)((uint16_t)t4);
    t5 = self->a_0[0].f_16_2;
    *(uint16_t *)((unsigned char *)self + XI_BY(0x18, 0x30) + ((int32_t)((uint32_t)((int16_t)t5))) * XI_BY(2, 6)) = (uint16_t)((uint16_t)((*(uint16_t *)((unsigned char *)self + XI_BY(0x18, 0x30) + ((int32_t)((uint32_t)((int16_t)t5))) * XI_BY(2, 6))) + 1u));
    *out_edx = (in_edx & 0xffff0000u) | t4;
    return (uintptr_t)(((unsigned char *)self + XI_BY(0x18, 0x30) + ((int32_t)((uint32_t)((int16_t)t5))) * XI_BY(2, 6)));
L_101d7240:;
    t2 = *(uint16_t *)((unsigned char *)self + XI_BY(0x18, 0x30) + ((int32_t)((uint32_t)((int16_t)self->a_0[0].f_16_2))) * XI_BY(2, 6));
    *(uint16_t *)((unsigned char *)self + XI_BY(0x1c, 0x38) + ((int32_t)((uint32_t)((int16_t)self->a_0[0].f_16_2))) * XI_BY(2, 6)) = (uint16_t)((uint16_t)t2);
    t3 = self->a_0[0].f_16_2;
    *(uint16_t *)((unsigned char *)self + XI_BY(0x18, 0x30) + ((int32_t)((uint32_t)((int16_t)t3))) * XI_BY(2, 6)) = (uint16_t)((uint16_t)((*(uint16_t *)((unsigned char *)self + XI_BY(0x18, 0x30) + ((int32_t)((uint32_t)((int16_t)t3))) * XI_BY(2, 6))) - 1u));
    *out_edx = (in_edx & 0xffff0000u) | t2;
    return (uintptr_t)(((unsigned char *)self + XI_BY(0x18, 0x30) + ((int32_t)((uint32_t)((int16_t)t3))) * XI_BY(2, 6)));
L_101d725e:;
    self->a_0[0].f_16_2 = (uint16_t)(self->a_0[0].f_16_2 ^ 1u);
L_101d7263:;
    return ((uint32_t)((int16_t)arg1)) - 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GetAuctionNum(a0, a1, a2, a3) ((uint32_t)(uintptr_t)GetAuctionNum((struct o_101d7210_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3)))
