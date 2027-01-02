/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a3cd0 */
#define XI_TYPED
#include "AuctionMenu_ResetRecords_100a3cd0.h"

void AuctionMenu_ResetRecords(void)
{
    uintptr_t eax;
    eax = (uintptr_t)(((struct o_10485bb6 *)&g_10485a78.p_13e));
L_100a3cd7:;
    ((struct o_100a3cd0_v0 *)eax)[-1].f_13e = (uint8_t)0u;
    ((struct o_100a3cd0_v0 *)eax)->f_0_2 = (uint16_t)0u;
    if ((uintptr_t)((((struct o_100a3cd0_v0 *)eax) + (1))) < (uintptr_t)(&g_104860b6))
    {
        eax = (uintptr_t)((((struct o_100a3cd0_v0 *)eax) + (1)));
        goto L_100a3cd7;
    }
    g_10487f0c = 0u;
    g_10487f14 = 0u;
    return;
}
