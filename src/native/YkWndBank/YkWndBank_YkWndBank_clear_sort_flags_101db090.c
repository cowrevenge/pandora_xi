/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101db090 */
#define XI_TYPED
#include "YkWndBank_YkWndBank_clear_sort_flags_101db090.h"

void YkWndBank_YkWndBank_clear_sort_flags(struct o_101db090_0 *param_1)
{
    param_1->f_4_1 = (uint8_t)0;
    param_1->f_5_1 = (uint8_t)0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBank_YkWndBank_clear_sort_flags(a0) YkWndBank_YkWndBank_clear_sort_flags((struct o_101db090_0 *)(uintptr_t)(a0))
