/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10269c10 */
#define XI_TYPED
#include "CBaseList_RemoveHeadI_10269c10.h"

/* not converted yet: CBaseList_RemoveI */
#ifdef XI_JUDGE32
#include "CBaseList_RemoveI_10269c30.h"
#define CBaseList_RemoveI(a0, a1) ((uintptr_t)(uint32_t)(CBaseList_RemoveI)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#else
extern uintptr_t CBaseList_RemoveI(uintptr_t, uintptr_t);
#endif
void CBaseList_RemoveHeadI(struct o_10269c10_0 *self)
{
    CBaseList_RemoveI((uintptr_t)self, (uintptr_t)self->f_0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseList_RemoveHeadI(a0, a1) CBaseList_RemoveHeadI((struct o_10269c10_0 *)(uintptr_t)(a0))
