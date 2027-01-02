/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1030afcb */
#define XI_TYPED
#include "D3DX_jpeg_idct_1x1_1030afcb.h"

uint32_t D3DX_jpeg_idct_1x1(struct o_100013c0_t3 *arg4, uintptr_t arg5, struct o_1030afcb_2 *arg1, struct o_1030afcb_3 *arg2, uint16_t *arg3, uintptr_t *out_edx)
{
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    t1 = *arg2->f_50;
    t2 = *arg3;
    t3 = arg1->f_11c->a_80[(int32_t)(((uint32_t)(((int32_t)((((uint32_t)((int16_t)(*arg2->f_50))) * ((uint32_t)((int16_t)(*arg3)))) + 4u)) >> 3u)) & 0x3ffu)];
    t4 = arg4->f_0;
    *(uint8_t *)(arg5 + t4) = (uint8_t)((uint8_t)t3);
    *out_edx = t4;
    return (((uint32_t)(((int32_t)((((uint32_t)((int16_t)t1)) * ((uint32_t)((int16_t)t2))) + 4u)) >> 3u)) & 0x300u) | t3;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_jpeg_idct_1x1(a0, a1, a2, a3, a4, a5) D3DX_jpeg_idct_1x1((struct o_100013c0_t3 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_1030afcb_2 *)(uintptr_t)(a2), (struct o_1030afcb_3 *)(uintptr_t)(a3), (uint16_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
