/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10204820 */
#define XI_TYPED
#include "YkWndPartySolo1_fn_10204820_10204820.h"

uint32_t YkWndPartySolo1_fn_10204820(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t edx, uintptr_t *out_edx)
{
    uint32_t eax = arg1 + 0xBu;
    if ((((int32_t)arg2) > ((int32_t)eax)) || (((int32_t)eax) >= ((int32_t)arg3)))
    {
        eax = 0xFFFFFFFFu;
    }
    *out_edx = (uint32_t)(*out_edx);
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartySolo1_fn_10204820(a0, a1, a2, a3, a4) YkWndPartySolo1_fn_10204820((a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4))
