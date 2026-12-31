/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f5640 */
#define XI_TYPED
#include "FFMsg_MsgOperation__PMsg_DecUnreadMessage_100f5640.h"

uint32_t FFMsg_MsgOperation__PMsg_DecUnreadMessage(uintptr_t self, struct o_1005e360_v2 **arg1, uint32_t arg2)
{
    struct o_1005e360_v2 *eax;
    uint32_t ecx;
    uint32_t t1;
    if (arg2 > 3u)
    {
        goto L_100f567c;
    }
    switch (arg2)
    {
        case 3:
            goto L_100f5650;
        case 0:
            goto L_100f5656;
        case 1:
            goto L_100f565c;
        case 2:
            goto L_100f5676;
        default:
            XI_TRAP(0x0f5649u, "switch");
    }
    return 0;
L_100f5650:;
    return 3u;
L_100f5656:;
    return 0x16u;
L_100f565c:;
    if ((*arg1)->f_a != 0u)
    {
        eax = *arg1;
        ecx = (uint32_t)((uint32_t)(((uint32_t)self & 0xffff0000u) | (*arg1)->f_a));
        eax->f_a = (uint16_t)((uint16_t)(ecx - 1u));
    }
    return 0x17u;
L_100f5676:;
    return 6u;
L_100f567c:;
    return 0x15u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFMsg_MsgOperation__PMsg_DecUnreadMessage(a0, a1, a2) FFMsg_MsgOperation__PMsg_DecUnreadMessage((uintptr_t)(uintptr_t)(a0), (struct o_1005e360_v2 **)(uintptr_t)(a1), (a2))
