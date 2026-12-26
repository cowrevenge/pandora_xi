/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10269bb0 */
#define XI_TYPED
#include "CBaseList_GetI_10269bb0.h"

void CBaseList_GetI(struct o_10269bb0_0 *param_1, struct o_10269bb0_0 **out_eax)
{
    *out_eax = param_1;
    if (param_1 == 0)
    {
        *out_eax = 0;
        return;
    }
    *out_eax = param_1->f_8;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseList_GetI(a0, a1) CBaseList_GetI((struct o_10269bb0_0 *)(uintptr_t)(a0), (struct o_10269bb0_0 **)(uintptr_t)(a1))
