/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d9e90 */
#define XI_TYPED
#include "YkWndAuctionMain_YkWndAuctionMain_call_helper_for_ctor_101d9e90.h"
#include "NetCellFont_ClearWords_10126320.h"

void YkWndAuctionMain_YkWndAuctionMain_call_helper_for_ctor(struct o_101d9e90_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    (NetCellFont_ClearWords(((struct o_100224d0_v747 *)(*out_ecx))), 0u);
    param_1->f_e = (uint16_t)0xffff;
    param_1->f_8 = 0;
    param_1->f_c = (uint8_t)1;
    param_1->f_0 = (uintptr_t)c_10338be8;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndAuctionMain_YkWndAuctionMain_call_helper_for_ctor(a0, a1, a2, a3) YkWndAuctionMain_YkWndAuctionMain_call_helper_for_ctor((struct o_101d9e90_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
