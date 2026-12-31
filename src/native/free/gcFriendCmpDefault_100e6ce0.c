/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e6ce0 */
#define XI_TYPED
#include "gcFriendCmpDefault_100e6ce0.h"
#include "gcFriendAutoReplyCheck_100e7710.h"
#include "gcFriendBlackCheck_100e7600.h"
#include "gcFriendCmpDefault_inner_step_100e6fc0.h"
#include "gcFriendOnlineCheck_100e76e0.h"
#include "gcFriendRealCheck_100e76a0.h"

void gcFriendCmpDefault(struct o_100e6ce0_0 *param_1, struct o_100e6ce0_1 *param_2, struct o_100e6ce0_1 *in_ebx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    char cVar1;
    uint32_t uVar2;
    uint32_t uVar3;
    uint32_t iVar4;
    cVar1 = (gcFriendBlackCheck((struct o_100e7600_0 *)in_ebx, out_eax), (*out_eax));
    if (cVar1 == '\0')
    {
        cVar1 = (gcFriendRealCheck((struct o_100e7680_0 *)param_1, out_eax), (*out_eax));
        if (cVar1 == '\0')
        {
            uVar3 = 3;
        }
        else
        {
            cVar1 = (gcFriendAutoReplyCheck((struct o_100e7680_0 *)param_1, out_eax, &pnx_callee_ecx), (*out_eax));
            if (cVar1 == '\0')
            {
                cVar1 = (gcFriendOnlineCheck((struct o_100e7680_0 *)param_1, out_eax), (uint32_t)(*out_eax));
                uVar3 = (uint32_t)(cVar1 == '\0');
            }
            else
            {
                uVar3 = 2;
            }
        }
    }
    else
    {
        uVar3 = 4;
    }
    cVar1 = (gcFriendBlackCheck((struct o_100e7600_0 *)param_2, out_eax), (*out_eax));
    if (cVar1 == '\0')
    {
        cVar1 = (gcFriendRealCheck((struct o_100e7680_0 *)param_2, out_eax), (*out_eax));
        if (cVar1 == '\0')
        {
            uVar2 = 3;
        }
        else
        {
            cVar1 = (gcFriendAutoReplyCheck((struct o_100e7680_0 *)param_2, out_eax, &pnx_callee_ecx), (*out_eax));
            if (cVar1 == '\0')
            {
                cVar1 = (gcFriendOnlineCheck((struct o_100e7680_0 *)param_2, out_eax), (uint32_t)(*out_eax));
                uVar2 = (uint32_t)(cVar1 == '\0');
            }
            else
            {
                uVar2 = 2;
            }
        }
    }
    else
    {
        uVar2 = 4;
    }
    iVar4 = uVar3 - uVar2;
    if (iVar4 == 0)
    {
        iVar4 = gcFriendCmpDefault_inner_step((uintptr_t)param_1, (uintptr_t)param_2, (uintptr_t)in_ebx, (uint32_t)(*out_edx));
    }
    *out_eax = iVar4;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcFriendCmpDefault(a0, a1, a2, a3, a4, a5) gcFriendCmpDefault((struct o_100e6ce0_0 *)(uintptr_t)(a0), (struct o_100e6ce0_1 *)(uintptr_t)(a1), (struct o_100e6ce0_1 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
