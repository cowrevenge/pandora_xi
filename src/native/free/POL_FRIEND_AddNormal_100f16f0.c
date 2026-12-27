/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f16f0 */
#define XI_TYPED
#include "POL_FRIEND_AddNormal_100f16f0.h"
#include "sqPlayOnlineAddFriendList_1031004f.h"

/* not converted yet: POL_PossibleCheck */
#ifdef XI_JUDGE32
#include "POL_PossibleCheck_100f1410.h"
#define POL_PossibleCheck(a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(POL_PossibleCheck)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
extern uintptr_t POL_PossibleCheck(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void POL_FRIEND_AddNormal(uint32_t param_1, uintptr_t param_2, uint32_t param_3, uintptr_t param_4, uint32_t param_5, uint32_t param_6, void *in_ecx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    char cVar1;
    uint32_t uVar2;
    cVar1 = ((uint32_t)POL_PossibleCheck((uintptr_t)((void *)(*out_ecx)), 1u, (*out_edx), &pnx_callee_ecx, out_edx));
    if (cVar1 == '\0')
    {
        *out_eax = 0xffffffff;
        return;
    }
    uVar2 = (sqPlayOnlineAddFriendList(in_ecx, (*out_edx)), 0u);
    *out_eax = uVar2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define POL_FRIEND_AddNormal(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) POL_FRIEND_AddNormal((a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (void *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))
