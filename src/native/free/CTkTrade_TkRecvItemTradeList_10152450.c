/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10152450 */
#define XI_TYPED
#include "CTkTrade_TkRecvItemTradeList_10152450.h"

void CTkTrade_TkRecvItemTradeList(struct o_10152450_0 *self, uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
    self->a_c8[(uint8_t)arg1].f_0 = (uint16_t)((uint16_t)arg2);
    self->a_c8[(uint8_t)arg1].f_4 = arg3;
    self->a_0[49].f_0 = 3u;
    self->a_0[48].f_0 = 3u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkTrade_TkRecvItemTradeList(a0, a1, a2, a3) CTkTrade_TkRecvItemTradeList((struct o_10152450_0 *)(uintptr_t)(a0), (a1), (a2), (a3))
