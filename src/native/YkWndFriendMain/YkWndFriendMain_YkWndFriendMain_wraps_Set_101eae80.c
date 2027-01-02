/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101eae80 */
#define XI_TYPED
#include "YkWndFriendMain_YkWndFriendMain_wraps_Set_101eae80.h"
#include "YkWndFriendMain_YkWndFriendMain_wraps__aullshr_100e7740.h"
#include "YkWndListItem_Set_101f4b20.h"

void YkWndFriendMain_YkWndFriendMain_wraps_Set(struct o_101eae80_0 *self, struct o_101354e0_1 *arg1, struct o_100af7e0_2 *arg3, uintptr_t *out_eax)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edx = 0u;
    uint32_t eax;
    uint32_t t1;
    uintptr_t t2;
    *out_eax = (uintptr_t)arg3;
    t1 = YkWndFriendMain_YkWndFriendMain_wraps__aullshr((struct o_100e7740_0 *)arg3, (uintptr_t)arg3, &pnx_callee_eax, &reg_ecx, &reg_edx);
    if (((int16_t)t1) >= 1)
    {
        eax = (uint32_t)((int16_t)t1);
        if (((int32_t)eax) <= 14)
        {
            t2 = *(uint32_t *)((unsigned char *)(*self->f_8c) - 4 + ((int32_t)eax) * 4);
            YkWndListItem_Set((struct o_101f4b20_0 *)arg1, 0x80808080u, 2u, 0xeu, t2, (uintptr_t)(*self->f_8c), &reg_edx);
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndFriendMain_YkWndFriendMain_wraps_Set(a0, a1, a2, a3, a4) YkWndFriendMain_YkWndFriendMain_wraps_Set((struct o_101eae80_0 *)(uintptr_t)(a0), (struct o_101354e0_1 *)(uintptr_t)(a1), (struct o_100af7e0_2 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4))
