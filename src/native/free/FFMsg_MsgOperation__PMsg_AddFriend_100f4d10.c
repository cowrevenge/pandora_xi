/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f4d10 */
#define XI_TYPED
#include "FFMsg_MsgOperation__PMsg_AddFriend_100f4d10.h"
#include "gcFriendRegist_100e69f0.h"
#include "gcFriendServUpdatePolling_100e7a50.h"

uint32_t FFMsg_MsgOperation__PMsg_AddFriend(struct o_100f4d10_0 *arg1, uint32_t arg2, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    if (arg2 > 3u)
    {
        goto L_100f4db4;
    }
    switch (arg2)
    {
        case 3:
            goto L_100f4d25;
        case 0:
            goto L_100f4d2c;
        case 1:
            goto L_100f4d76;
        case 2:
            goto L_100f4dad;
        default:
            XI_TRAP(0x0f4d1eu, "switch");
    }
    return 0;
L_100f4d25:;
    return 3u;
L_100f4d2c:;
    if (arg1->f_cd != 0u)
    {
        edx = in_edx;
        goto L_100f4d6f;
    }
    t5 = arg1->f_40;
    t6 = arg1->f_3c;
    t7 = arg1->f_38;
    *out_edx = t6;
    t8 = (XI_AT(-32) gcFriendRegist(t6, t5, (uintptr_t)(&arg1->p_44), 0u, 0u, t7, 0u, &pnx_callee_ecx, out_edx));
    t9 = (*out_edx);
    if (((uint8_t)t8) != 0u)
    {
        edx = t9;
        goto L_100f4d61;
    }
    edx = t9;
    *out_edx = edx;
    return 0xcu;
L_100f4d61:;
    arg1->f_10 = (uint16_t)0u;
    arg1->f_12 = (uint8_t)0u;
    arg1->f_13 = (uint8_t)0u;
L_100f4d6f:;
    *out_edx = edx;
    return 0x16u;
L_100f4d76:;
    if (arg1->f_cd == 0u)
    {
        goto L_100f4d8b;
    }
    return 0x17u;
L_100f4d8b:;
    *out_edx = in_edx;
    t2 = gcFriendServUpdatePolling(&pnx_callee_eax, &pnx_callee_ecx, out_edx);
    t3 = (uint32_t)(*out_edx);
    if (((int32_t)t2) <= 0)
    {
        eax = t2;
        goto L_100f4d9b;
    }
    edx = t3;
    *out_edx = (uint32_t)edx;
    return 0x17u;
L_100f4d9b:;
    t4 = (((((int32_t)eax) >= 0) - 1u) & 0xffffffefu) + 0x16u;
    *out_edx = t4;
    return t4;
L_100f4dad:;
    return 6u;
L_100f4db4:;
    return 0x15u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFMsg_MsgOperation__PMsg_AddFriend(a0, a1, a2, a3, a4) (XI_SP(a3) FFMsg_MsgOperation__PMsg_AddFriend((struct o_100f4d10_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4)))
