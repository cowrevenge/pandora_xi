/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d76a0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndAuctionMarket_set_query_inner_step_shared_step_101d76a0.h"
#include "YkWndAuctionMain_OnInitialUpdatePrimitive_shared_step_shared_step_101d7620.h"

uintptr_t YkWndAuctionMarket_set_query_inner_step_shared_step(uintptr_t self, uintptr_t arg1, uintptr_t arg2, struct o_100013c0_t3 *arg3, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    *out_ecx = self;
    *out_edx = arg1;
    t1 = YkWndAuctionMain_OnInitialUpdatePrimitive_shared_step_shared_step(arg1, (*out_edx), out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        goto L_101d76e4;
    }
    ecx = t2;
    edx = t3;
    if (((int32_t)arg2) < 0)
    {
        goto L_101d76e4;
    }
    if (((int32_t)arg2) >= ((int8_t)(*(uint8_t *)((unsigned char *)ecx + XI_BY(0x530, 0x654) + ((int32_t)((uint32_t)edx))))))
    {
        goto L_101d76e4;
    }
    t4 = ((uint32_t)(((int32_t)(((uint32_t)ecx & 0xffffff00u) | (*(uint8_t *)((unsigned char *)ecx + XI_BY(0x8, 0x10) + ((int32_t)((uint32_t)arg2)) * XI_BY(1, 5) + ((int32_t)((uint32_t)edx)) * XI_BY(20, 40))))) >> 4u)) & 0xfu;
    arg3->f_0 = t4;
    return (*(uint8_t *)((unsigned char *)ecx + XI_BY(0x8, 0x10) + ((int32_t)((uint32_t)arg2)) * XI_BY(1, 5) + ((int32_t)((uint32_t)edx)) * XI_BY(20, 40))) & 0xfu;
L_101d76e4:;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndAuctionMarket_set_query_inner_step_shared_step(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)YkWndAuctionMarket_set_query_inner_step_shared_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_100013c0_t3 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
