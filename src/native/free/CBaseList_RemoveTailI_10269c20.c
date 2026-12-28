/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10269c20 */
#define XI_TYPED
#include "CBaseList_RemoveTailI_10269c20.h"

/* not converted yet: CBaseList_RemoveI */
#ifdef XI_JUDGE32
#include "CBaseList_RemoveI_10269c30.h"
#ifdef XI_STACK
#define CBaseList_RemoveI(sp, a0, a1) ((uintptr_t)(uint32_t)(CBaseList_RemoveI)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp))))
#else
#define CBaseList_RemoveI(sp, a0, a1) ((uintptr_t)(uint32_t)(CBaseList_RemoveI)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#endif
#else
extern uintptr_t CBaseList_RemoveI(uintptr_t, uintptr_t);
#define CBaseList_RemoveI(sp, ...) (CBaseList_RemoveI)(__VA_ARGS__)
#endif
void CBaseList_RemoveTailI(struct o_10269c20_0 *param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    *out_eax = CBaseList_RemoveI(-8, (uintptr_t)param_1, (uintptr_t)((struct o_10269c20_2 *)(*out_eax)));
    return;
}

#undef CBaseList_RemoveI

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseList_RemoveTailI(a0, a1, a2, a3) (XI_SP(a1) CBaseList_RemoveTailI((struct o_10269c20_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
