/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d76f0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndAuctionMarket_OnKeyDown_shared_step_101d76f0.h"
#include "YkWndAuctionMain_OnInitialUpdatePrimitive_shared_step_shared_step_101d7620.h"

uintptr_t YkWndAuctionMarket_OnKeyDown_shared_step(struct o_101d76f0_0 *param_1, uintptr_t param_2, uint32_t param_3, uint32_t param_4, uintptr_t in_eax, uintptr_t *out_edx)
{
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_ebx = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    *out_edx = param_2;
    t1 = YkWndAuctionMain_OnInitialUpdatePrimitive_shared_step_shared_step(param_2, (*out_edx), out_edx);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    if (((uint8_t)eax) != 0u)
    {
        t3 = *(uint8_t *)((unsigned char *)param_1 + XI_BY(0x530, 0x93c) + ((int32_t)((uint32_t)edx)) * XI_BY(1, 5));
        if (((int8_t)t3) < 20)
        {
            if (((int32_t)param_3) < 3)
            {
                goto L_101d7719;
            }
            if (((int32_t)param_3) <= 4)
            {
                goto L_101d7750;
            }
        L_101d7719:;
            *(uint8_t *)((unsigned char *)param_1 + XI_BY(0x8, 0xc) + ((int32_t)((uint32_t)edx)) * XI_BY(20, 32) + ((int32_t)((uint32_t)((int8_t)(*(uint8_t *)((unsigned char *)param_1 + XI_BY(0x530, 0x93c) + ((int32_t)((uint32_t)edx)) * XI_BY(1, 5)))))) * XI_BY(1, 5)) = (uint8_t)((uint8_t)((param_3 & 0xfu) ^ (param_4 << 4u)));
            t4 = *(uint8_t *)((unsigned char *)param_1 + XI_BY(0x530, 0x93c) + ((int32_t)((uint32_t)edx)) * XI_BY(1, 5));
            *(uint8_t *)((unsigned char *)param_1 + XI_BY(0x530, 0x93c) + ((int32_t)((uint32_t)edx)) * XI_BY(1, 5)) = (uint8_t)((uint8_t)(t4 + 1u));
            eax = (((uint32_t)edx * 5u) & 0xffffff00u) | ((uint8_t)(t4 + 1u));
        }
    }
L_101d7750:;
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndAuctionMarket_OnKeyDown_shared_step(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)YkWndAuctionMarket_OnKeyDown_shared_step((struct o_101d76f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
