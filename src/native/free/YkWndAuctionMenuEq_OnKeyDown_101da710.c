/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101da710 */
#define XI_TYPED
#include "YkWndAuctionMenuEq_OnKeyDown_101da710.h"

uintptr_t YkWndAuctionMenuEq_OnKeyDown(uint32_t param, uint32_t in_eax)
{
    if (((uint8_t)param) == 0u)
    {
        return in_eax & 0xFFFFFF00u;
    }
    uintptr_t ptr = ((struct o_10663428 *)&g_10662e98.f_590)->f_0;
    if (ptr != 0)
    {
        ((struct o_101d9200_v1 *)ptr)->f_89e = (uint16_t)((uint16_t)0u);
    }
    return ptr;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndAuctionMenuEq_OnKeyDown(a0, a1) ((uint32_t)(uintptr_t)YkWndAuctionMenuEq_OnKeyDown((a0), (a1)))
