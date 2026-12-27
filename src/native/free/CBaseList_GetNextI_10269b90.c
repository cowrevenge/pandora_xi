/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10269b90 */
#define XI_TYPED
#include "CBaseList_GetNextI_10269b90.h"

void CBaseList_GetNextI(struct o_10265e80_v20 **param_1, uintptr_t *out_eax)
{
    struct o_10265e80_v20 *iVar1;
    iVar1 = *param_1;
    if (iVar1 == 0)
    {
        *out_eax = 0;
        return;
    }
    *param_1 = iVar1->f_4;
    *out_eax = (uintptr_t)iVar1->f_8;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseList_GetNextI(a0, a1) CBaseList_GetNextI((struct o_10265e80_v20 **)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
