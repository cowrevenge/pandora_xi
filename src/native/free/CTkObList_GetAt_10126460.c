/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10126460 */
#define XI_TYPED
#include "CTkObList_GetAt_10126460.h"

void CTkObList_GetAt(struct o_10126460_0 *param_1, uintptr_t *out_eax)
{
    if (param_1 == 0)
    {
        *out_eax = 0;
        return;
    }
    *out_eax = param_1->a_0[4].f_0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkObList_GetAt(a0, a1) CTkObList_GetAt((struct o_10126460_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
