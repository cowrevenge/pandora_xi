/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ead70 */
#define XI_TYPED
#include "YkWndFriendMain_YkWndFriendMain_set_row_from_friend_101ead70.h"
#include "YkWndFriendMain_fn_100e7660_100e7660.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "gcFriendHandleIdGet_100e7610.h"
#include "gcFriendHandleNameGet_100e7650.h"
#include "gcFriendHandleNoGet_100e7630.h"
#include "gcFriendOrderGet_100e7680.h"

void YkWndFriendMain_YkWndFriendMain_set_row_from_friend(struct o_101ead70_0 *self, struct o_101354e0_1 *arg1, struct o_101ead70_2 *arg2, struct o_101ead70_3 *arg3, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    struct o_1000f790_1 *t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    struct o_101ead70_0 *t2;
    uintptr_t t3;
    uint32_t t4;
    struct o_101ead70_0 *t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (YkWndFriendMain_fn_100e7660((struct o_100e7660_0 *)arg3, &pnx_callee_eax, out_ecx), pnx_callee_eax);
    t2 = ((struct o_101ead70_0 *)(*out_ecx));
    t3 = (*out_edx);
    arg2->f_8 = t1;
    arg2->f_c = t3;
    *out_ecx = (uintptr_t)t2;
    *out_edx = t3;
    t4 = (gcFriendHandleIdGet((struct o_100e7610_0 *)arg3, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t5 = ((struct o_101ead70_0 *)(*out_ecx));
    t6 = (*out_edx);
    arg2->f_28 = t4;
    arg2->f_2c = t6;
    *out_ecx = (uintptr_t)t5;
    *out_edx = t6;
    {
        pnx_callee_eax = (*out_eax);
        t7 = gcFriendHandleNoGet((uintptr_t)((struct o_101ead70_0 *)(*out_ecx)), &pnx_callee_eax, out_ecx, out_edx);
    }
    t8 = (uint32_t)(*out_ecx);
    t9 = (*out_edx);
    arg2->f_20 = (uint8_t)((uint8_t)t7);
    *out_ecx = t8;
    *out_edx = t9;
    {
        pnx_callee_eax = (*out_eax);
        t10 = (gcFriendOrderGet((struct o_100e7680_0 *)arg3, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t11 = (uint32_t)(*out_ecx);
    t12 = (*out_edx);
    arg2->f_30 = (uint16_t)((uint16_t)t10);
    {
        pnx_callee_eax = (*out_eax);
        t13 = (gcFriendHandleNameGet((uintptr_t)arg3, &pnx_callee_eax), ((struct o_1000f790_1 *)pnx_callee_eax));
    }
    arg2->f_10 = t13->f_0;
    t14 = t13->f_4;
    arg2->f_14 = t14;
    t15 = t13->f_8;
    arg2->f_18 = t15;
    t16 = t13->f_c;
    arg2->f_1c_4 = t16;
    arg2->f_1f_1 = (uint8_t)0u;
    *out_eax = t16;
    t17 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)arg1, 0x80808080u, 1u, 0x26u, (uintptr_t)(&arg2->f_10), (uintptr_t)(&arg2->f_10), out_edx);
    t18 = (*out_edx);
    t19 = self->a_68[0];
    YkWndListItem_Set((struct o_101f4b20_0 *)arg1, 0x80808080u, 0u, 0xeu, t19, t18, out_edx);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndFriendMain_YkWndFriendMain_set_row_from_friend(a0, a1, a2, a3, a4, a5, a6, a7, a8) YkWndFriendMain_YkWndFriendMain_set_row_from_friend((struct o_101ead70_0 *)(uintptr_t)(a0), (struct o_101354e0_1 *)(uintptr_t)(a1), (struct o_101ead70_2 *)(uintptr_t)(a2), (struct o_101ead70_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
