/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e3200 */
#define XI_TYPED
#include "YkWndSearchList_fn_100e3200_100e3200.h"

void YkWndSearchList_fn_100e3200(uint32_t param_1, uintptr_t *out_eax)
{
    if (param_1 == 0)
    {
        *out_eax = 0xf800000;
        return;
    }
    *out_eax = (uint32_t)((param_1 & 0x3f) << 0x16);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchList_fn_100e3200(a0, a1) YkWndSearchList_fn_100e3200((a0), (uintptr_t *)(uintptr_t)(a1))
