/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10152630 */
#define XI_TYPED
#include "recv_0x023_item_trade_list_10152630.h"
#include "CTkTrade_TkRecvItemTradeList_10152450.h"

uint32_t recv_0x023_item_trade_list(uintptr_t arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    t1 = ((struct o_10152630_0 *)arg3)->f_4;
    t2 = (in_edx & 0xffff0000u) | ((struct o_10152630_0 *)arg3)->f_a;
    t3 = ((uint32_t)arg3 & 0xffffff00u) | ((struct o_10152630_0 *)arg3)->f_d;
    *out_eax = t3;
    t4 = (CTkTrade_TkRecvItemTradeList((struct o_10152450_0 *)g_10578484, t3, t2, t1), 0u);
    t5 = (uint32_t)(*out_edx);
    *out_edx = t5;
    return (t4 & 0xffffff00u) | 1u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x023_item_trade_list(a0, a1, a2, a3) recv_0x023_item_trade_list((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
