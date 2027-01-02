/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f4f60 */
#define XI_TYPED
#include "FFMsg_MsgOperation__PMsg_SetRequestMessageType_100f4f60.h"
#include "fn_10312eed_10312eed.h"

uint32_t FFMsg_MsgOperation__PMsg_SetRequestMessageType(void *self, struct o_100f4f60_1 *arg1, uint32_t arg2, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if (arg2 > 3u)
    {
        goto L_100f5006;
    }
    switch (arg2)
    {
        case 3:
            goto L_100f4f74;
        case 0:
            goto L_100f4f77;
        case 1:
            goto L_100f4f7d;
        case 2:
            goto L_100f5000;
        default:
            XI_TRAP(0x0f4f6du, "switch");
    }
    return 0;
L_100f4f74:;
    return 0u;
L_100f4f77:;
    return 0x16u;
L_100f4f7d:;
    t2 = arg1->f_ac;
    arg1->f_b8 = 1u;
    if (t2 == 0u)
    {
        edx = in_edx;
    }
    else
    {
        if (arg1->f_9c != 0u)
        {
            eax = arg1->f_9c;
            (XI_AT(-12) fn_10312eed(self, eax, 0u, 0u, 0u, in_edx, 0u, 0, &pnx_callee_eax, &pnx_callee_ecx, out_edx));
            arg1->f_9c = 0u;
        }
        t3 = arg1->f_ac;
        t4 = arg1->f_a8;
        t5 = arg1->f_b0;
        arg1->f_9c = t3;
        t6 = arg1->f_b4;
        arg1->f_98 = t4;
        t7 = arg1->f_c0;
        arg1->f_a0 = t5;
        arg1->f_a4 = t6;
        arg1->f_bc = t7;
        arg1->f_ac = 0u;
        edx = t5;
    }
    *out_edx = edx;
    return 0x17u;
L_100f5000:;
    return 6u;
L_100f5006:;
    return 0x15u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFMsg_MsgOperation__PMsg_SetRequestMessageType(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a5) FFMsg_MsgOperation__PMsg_SetRequestMessageType((void *)(uintptr_t)(a0), (struct o_100f4f60_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6)))
