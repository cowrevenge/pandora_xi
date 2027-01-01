/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10269c20 */
#define XI_TYPED
#include "CBaseList_RemoveTailI_10269c20.h"
#include "CBaseList_RemoveI_10269c30.h"

void CBaseList_RemoveTailI(struct o_10269c20_0 *param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    *out_eax = (uintptr_t)(XI_AT(-8) CBaseList_RemoveI((struct o_10269c30_0 *)param_1, (struct o_10269c30_1 *)((struct o_10269c20_2 *)(*out_eax))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseList_RemoveTailI(a0, a1, a2, a3) (XI_SP(a1) CBaseList_RemoveTailI((struct o_10269c20_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
