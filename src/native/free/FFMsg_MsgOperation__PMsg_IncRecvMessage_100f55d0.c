/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f55d0 */
#define XI_TYPED
#include "FFMsg_MsgOperation__PMsg_IncRecvMessage_100f55d0.h"

uint32_t FFMsg_MsgOperation__PMsg_IncRecvMessage(struct o_100f55d0_0 *arg1, uint32_t arg2, uint32_t in_edx, uintptr_t *out_edx)
{
    uint32_t t1;
    struct o_100f55d0_v4 *t2;
    uint32_t t3;
    struct o_100f55d0_v4 *t4;
    uint32_t t5;
    if (arg2 > 3u)
    {
        goto L_100f5625;
    }
    switch (arg2)
    {
        case 3:
            goto L_100f55e0;
        case 0:
            goto L_100f55e6;
        case 1:
            goto L_100f55ec;
        case 2:
            goto L_100f561f;
        default:
            XI_TRAP(0x0f55d9u, "switch");
    }
    return 0;
L_100f55e0:;
    return 3u;
L_100f55e6:;
    return 0x16u;
L_100f55ec:;
    t2 = arg1->f_0;
    t3 = arg1->f_c5;
    t2->f_c = (uint16_t)((uint16_t)(t3 + t2->f_c));
    t2->f_a = (uint16_t)((uint16_t)(((uint16_t)t3) + t2->f_a));
    t4 = arg1->f_0;
    t5 = arg1->f_c6;
    t4->f_10 = (uint16_t)((uint16_t)(t5 + t4->f_10));
    t4->f_12 = (uint16_t)((uint16_t)(((uint16_t)t5) + t4->f_12));
    *out_edx = (((in_edx & 0xffff0000u) | t3) & 0xffffff00u) | t5;
    return 0x17u;
L_100f561f:;
    return 6u;
L_100f5625:;
    return 0x15u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFMsg_MsgOperation__PMsg_IncRecvMessage(a0, a1, a2, a3) FFMsg_MsgOperation__PMsg_IncRecvMessage((struct o_100f55d0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3))
