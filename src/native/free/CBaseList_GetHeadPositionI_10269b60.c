/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10269b60 */
#define XI_TYPED
#include "CBaseList_GetHeadPositionI_10269b60.h"

void CBaseList_GetHeadPositionI(struct o_10269c30_v5 **param_1, uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(*param_1);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseList_GetHeadPositionI(a0, a1) CBaseList_GetHeadPositionI((struct o_10269c30_v5 **)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
