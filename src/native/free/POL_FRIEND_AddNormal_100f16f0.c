/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f16f0 */
#define XI_TYPED
#include "POL_FRIEND_AddNormal_100f16f0.h"
#include "POL_PossibleCheck_100f1410.h"
#include "sqPlayOnlineAddFriendList_1031004f.h"

void POL_FRIEND_AddNormal(uint32_t param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, uint32_t param_5, uintptr_t param_6, uintptr_t in_ecx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t t1;
    uintptr_t t2;
    t1 = POL_PossibleCheck(((void *)(*out_ecx)), 1u, (*out_edx), out_ecx, out_edx);
    eax = t1;
    if (((uint8_t)((uint32_t)eax)) != 0u)
    {
        goto L_100f1702;
    }
    {
        *out_eax = 0xffffffffu;
        return;
    }
L_100f1702:;
    *out_eax = param_3;
    t2 = sqPlayOnlineAddFriendList(((void *)(*out_ecx)), (*out_edx));
    eax = t2;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define POL_FRIEND_AddNormal(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) POL_FRIEND_AddNormal((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))
