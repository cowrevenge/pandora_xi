/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d7660 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndAuctionMarket_OnKeyDown_shared_step_a_101d7660.h"
#include "YkWndAuctionMain_OnInitialUpdatePrimitive_shared_step_shared_step_101d7620.h"

uintptr_t YkWndAuctionMarket_OnKeyDown_shared_step_a(struct o_101d7660_0 *param_1, uintptr_t param_2, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    struct o_101d7660_0 *ecx;
    uintptr_t edx;
    uintptr_t t1;
    struct o_101d7660_0 *t2;
    uintptr_t t3;
    *out_ecx = (uintptr_t)param_1;
    *out_edx = param_2;
    t1 = YkWndAuctionMain_OnInitialUpdatePrimitive_shared_step_shared_step(param_2, (*out_edx), out_edx);
    t2 = ((struct o_101d7660_0 *)(*out_ecx));
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    if (((uint8_t)eax) != 0u)
    {
        *(uintptr_t *)((unsigned char *)ecx + XI_BY(0x8, 0xc) + ((int32_t)((uint32_t)edx)) * XI_BY(20, 32)) = 0u;
        *(uint32_t *)((unsigned char *)ecx + XI_BY(0xc, 0x14) + ((int32_t)((uint32_t)edx)) * XI_BY(20, 32)) = 0u;
        *(uint32_t *)((unsigned char *)ecx + XI_BY(0x10, 0x18) + ((int32_t)((uint32_t)edx)) * XI_BY(20, 32)) = 0u;
        *(uintptr_t *)((unsigned char *)ecx + XI_BY(0x14, 0x1c) + ((int32_t)((uint32_t)edx)) * XI_BY(20, 32)) = 0u;
        *(uintptr_t *)((unsigned char *)ecx + XI_BY(0x18, 0x24) + ((int32_t)((uint32_t)edx)) * XI_BY(20, 32)) = 0u;
        *(uint8_t *)((unsigned char *)ecx + XI_BY(0x530, 0x93c) + ((int32_t)((uint32_t)edx)) * XI_BY(1, 5)) = (uint8_t)0u;
        eax = (uintptr_t)(((unsigned char *)ecx + XI_BY(0x8, 0xc) + ((int32_t)((uint32_t)edx)) * XI_BY(20, 32)));
    }
    reg_esi = in_esi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndAuctionMarket_OnKeyDown_shared_step_a(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)YkWndAuctionMarket_OnKeyDown_shared_step_a((struct o_101d7660_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
