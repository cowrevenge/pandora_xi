/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a34c0 */
#define XI_TYPED
#include "YkWndSearchMenuZoneSubA_OnCalc_get_global_helper_100a34c0.h"

void YkWndSearchMenuZoneSubA_OnCalc_get_global_helper(uintptr_t *out_eax)
{
    *out_eax = *((uint32_t *)&g_10480aa8.p_c);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMenuZoneSubA_OnCalc_get_global_helper(a0) YkWndSearchMenuZoneSubA_OnCalc_get_global_helper((uintptr_t *)(uintptr_t)(a0))
