/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101eae00 */
#define XI_TYPED
#include "YkWndFriendMain_GetPolStatus_101eae00.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "gcFriendStatusGet_100e76c0.h"

uint32_t YkWndFriendMain_GetPolStatus(struct o_101eae00_0 *self, struct o_101d89c0_0 *arg1, struct o_1000ad70_v9 *arg2, struct o_100af7e0_2 *arg3)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_edx = 0u;
    uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    {
        pnx_callee_eax = reg_eax;
        t1 = (gcFriendStatusGet((struct o_100e76c0_0 *)arg3, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    arg2->f_68 = (uint32_t)((uint8_t)t1);
    if (((uint8_t)t1) > 4u)
    {
        goto L_101eae44;
    }
    eax = (uint8_t)t1;
    switch (eax)
    {
        case 1:
            goto L_101eae28;
        case 2:
            goto L_101eae2f;
        case 3:
            goto L_101eae36;
        case 4:
            goto L_101eae3d;
        case 0:
            goto L_101eae44;
        default:
            XI_TRAP(0u, "switch");
    }
    return reg_eax;
L_101eae28:;
    eax = 1u;
L_101eae46:;
    t3 = self->a_68[(int32_t)eax];
    YkWndListItem_Set((struct o_101f4b20_0 *)arg1, 0x80808080u, 0u, 0xeu, t3, t3, &reg_edx);
    return reg_eax;
L_101eae2f:;
    eax = 3u;
    goto L_101eae46;
L_101eae36:;
    eax = 4u;
    goto L_101eae46;
L_101eae3d:;
    eax = 5u;
    goto L_101eae46;
L_101eae44:;
    eax = 0u;
    goto L_101eae46;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndFriendMain_GetPolStatus(a0, a1, a2, a3, a4) YkWndFriendMain_GetPolStatus((struct o_101eae00_0 *)(uintptr_t)(a0), (struct o_101d89c0_0 *)(uintptr_t)(a1), (struct o_1000ad70_v9 *)(uintptr_t)(a2), (struct o_100af7e0_2 *)(uintptr_t)(a3))
