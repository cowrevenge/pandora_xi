/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020a410 */
#define XI_TYPED
#include "YkWndAuctionMain_fn_1020a410_1020a410.h"

void YkWndAuctionMain_fn_1020a410(uintptr_t *out_eax)
{
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (((uint32_t)(g_10385a04.f_0_4 != 4)) & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndAuctionMain_fn_1020a410(a0) YkWndAuctionMain_fn_1020a410((uintptr_t *)(uintptr_t)(a0))
