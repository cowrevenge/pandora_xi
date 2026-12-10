/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10152630.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x023_item_trade_list_10152630.h"
#include "CTkTrade_TkRecvItemTradeList_10152450.h"

uint32_t recv_0x023_item_trade_list(uint32_t arg3, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    t1 = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
    t2 = (in_edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg3) + (10));
    t3 = (arg3 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (13));
    *out_eax = t3;
    t4 = (CTkTrade_TkRecvItemTradeList(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578484u))), t3, t2, t1), 0u);
    t5 = machine_edx;
    *out_edx = t5;
    return (t4 & 0xffffff00u) | 1u;
    return 0u;
}
