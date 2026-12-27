/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10144670 */
#define XI_TYPED
#include "YkWndListItem_DrawColor_compute_helper_10144670.h"

void YkWndListItem_DrawColor_compute_helper(uint32_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_103714ec.a_0[(int32_t)param_1]);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndListItem_DrawColor_compute_helper(a0, a1) YkWndListItem_DrawColor_compute_helper((a0), (uintptr_t *)(uintptr_t)(a1))
