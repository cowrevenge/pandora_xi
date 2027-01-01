/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10269c10 */
#define XI_TYPED
#include "CBaseList_RemoveHeadI_10269c10.h"
#include "CBaseList_RemoveI_10269c30.h"

struct o_10265ff0_10 *CBaseList_RemoveHeadI(struct o_10269c10_0 *self)
{
    XI_ENTER
    return (XI_AT(-8) CBaseList_RemoveI((struct o_10269c30_0 *)self, (struct o_10269c30_1 *)self->f_0));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseList_RemoveHeadI(a0, a1) ((uint32_t)(uintptr_t)(XI_SP(a1) CBaseList_RemoveHeadI((struct o_10269c10_0 *)(uintptr_t)(a0))))
