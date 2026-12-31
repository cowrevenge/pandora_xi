/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f6630 */
#define XI_TYPED
#include "FFMsg_MsgOperation__PMsg_SetMessageLimitChecker_100f6630.h"
#include "FFPMsg_Ctrl_SetMessageLimitChecker_100f2190.h"

uint32_t FFMsg_MsgOperation__PMsg_SetMessageLimitChecker(struct o_n18175 **arg1, uint32_t arg2, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t t1;
    uintptr_t t2;
    if (arg2 > 3u)
    {
        goto L_100f6663;
    }
    switch (arg2)
    {
        case 3:
            goto L_100f6640;
        case 0:
            goto L_100f6646;
        case 1:
            goto L_100f664c;
        case 2:
            goto L_100f665d;
        default:
            XI_TRAP(0x0f6639u, "switch");
    }
    return 0;
L_100f6640:;
    return 3u;
L_100f6646:;
    return 0x16u;
L_100f664c:;
    (XI_AT(-4) FFPMsg_Ctrl_SetMessageLimitChecker((struct o_100f2190_0 *)(*arg1), (uintptr_t)arg1, 0u, in_edx, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx));
    t2 = (*out_edx);
    *out_edx = t2;
    return 0x17u;
L_100f665d:;
    return 6u;
L_100f6663:;
    return 0x15u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFMsg_MsgOperation__PMsg_SetMessageLimitChecker(a0, a1, a2, a3, a4) (XI_SP(a3) FFMsg_MsgOperation__PMsg_SetMessageLimitChecker((struct o_n18175 **)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4)))
