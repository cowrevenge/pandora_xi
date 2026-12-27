/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d7280 */
#define XI_TYPED
#include "YkWndAuctionItem_MakeListOwn_shared_step_101d7280.h"

uint32_t YkWndAuctionItem_MakeListOwn_shared_step(uintptr_t arg1)
{
    uint32_t eax;
    uint32_t ecx;
    if (((uint16_t)g_1037ed68.f_0) == 0u)
    {
        goto L_101d72a5;
    }
    eax = g_1037ed68.f_0;
    ecx = 0u;
L_101d7290:;
    if ((uint32_t)((int16_t)eax) == arg1)
    {
        goto L_101d72a8;
    }
    eax = (uint32_t)((int16_t)eax);
    if (g_1037ed6c.a_0[(int32_t)ecx].f_0 != 0u)
    {
        eax = (eax & 0xffff0000u) | g_1037ed6c.a_0[(int32_t)ecx].f_0;
        ecx = ecx + 1u;
        goto L_101d7290;
    }
L_101d72a5:;
    return 0u;
L_101d72a8:;
    return (uint32_t)((uint32_t)((uint32_t)((int16_t)((struct o_1037ed6a *)((unsigned char *)&g_1037ed68.f_0 + 2))->a_0[(int32_t)ecx].f_0)));
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndAuctionItem_MakeListOwn_shared_step(a0) YkWndAuctionItem_MakeListOwn_shared_step((uintptr_t)(uintptr_t)(a0))
