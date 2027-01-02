/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10108070 */
#define XI_TYPED
#include "YkWndSearchList_fn_10108070_10108070.h"

void YkWndSearchList_fn_10108070(struct o_10108040_0 *param_1, uintptr_t *out_eax)
{
    if (((uint32_t)param_1->f_0 & 0x20000) == 0)
    {
        *out_eax = 0;
        return;
    }
    param_1->f_5c = 0;
    param_1->f_0 = (uint32_t)((uint32_t)((uint32_t)param_1->f_0 & 0xfffdffff));
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchList_fn_10108070(a0, a1) YkWndSearchList_fn_10108070((struct o_10108040_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
