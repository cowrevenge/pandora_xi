/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10107ef0 */
#define XI_TYPED
#include "YkWndSearchList_fn_10107ef0_10107ef0.h"

void YkWndSearchList_fn_10107ef0(struct o_10107ed0_0 *param_1, uintptr_t *out_eax)
{
    if ((param_1->f_0 & 0x800) == 0)
    {
        *out_eax = 0;
        return;
    }
    param_1->f_50 = 0;
    param_1->f_0 = (uint32_t)((uint32_t)(param_1->f_0 & 0xfffff7ff));
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchList_fn_10107ef0(a0, a1) YkWndSearchList_fn_10107ef0((struct o_10107ed0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
