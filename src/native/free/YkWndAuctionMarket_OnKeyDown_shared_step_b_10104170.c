/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10104170 */
#define XI_TYPED
#include "YkWndAuctionMarket_OnKeyDown_shared_step_b_10104170.h"

uintptr_t YkWndAuctionMarket_OnKeyDown_shared_step_b(uintptr_t arg1, uint32_t arg2, uint32_t arg3, uintptr_t in_esi)
{
    uint32_t ecx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    if (((struct o_10104170_0 *)arg1)->f_2 == 0u)
    {
        ecx = 0u;
        goto L_1010419f;
    }
    ecx = 0u;
    esi = ((uint32_t)in_esi & 0xffff0000u) | ((struct o_10104170_0 *)arg1)->f_2;
L_10104185:;
    if (arg2 == ((struct o_10104170_0 *)arg1)->a_8[(uint16_t)ecx].f_0)
    {
        goto L_101041ce;
    }
    if (((uint16_t)(ecx + 1u)) < ((uint16_t)esi))
    {
        ecx = ecx + 1u;
        goto L_10104185;
    }
    ecx = ecx + 1u;
    if (((uint16_t)ecx) >= 0x14u)
    {
        goto L_101041ce;
    }
L_1010419f:;
    t1 = ((struct o_10104170_0 *)arg1)->a_8[(uint16_t)ecx].f_4;
    ((struct o_10104170_0 *)arg1)->a_8[(uint16_t)ecx].f_0 = arg2;
    t2 = (arg3 == 0xffffffffu) * 2u;
    ((struct o_10104170_0 *)arg1)->a_8[(uint16_t)ecx].f_4 = t2;
    ((struct o_10104170_0 *)arg1)->f_2 = (uint16_t)((uint16_t)(((struct o_10104170_0 *)arg1)->f_2 + 1u));
L_101041ce:;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndAuctionMarket_OnKeyDown_shared_step_b(a0, a1, a2, a3) ((uint32_t)(uintptr_t)YkWndAuctionMarket_OnKeyDown_shared_step_b((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3)))
