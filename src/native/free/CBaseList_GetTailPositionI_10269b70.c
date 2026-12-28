/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10269b70 */
#define XI_TYPED
#include "CBaseList_GetTailPositionI_10269b70.h"

void CBaseList_GetTailPositionI(struct o_10269b70_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)param_1->f_4;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseList_GetTailPositionI(a0, a1) CBaseList_GetTailPositionI((struct o_10269b70_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
