/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e29c0 */
#define XI_TYPED
#include "YkWndSearchList_do_gcCacheCollectFriendID_100e29c0.h"
#include "NetCellFont_ClearMatching_100e1c00.h"
#include "gcCacheCollectFriendID_100e3070.h"
#include "gcCacheSubmitQueryByAuctionItem2_do_xiGetTime_100e1c30.h"
#include "gcCacheSubmitQueryByString2_do_game_touch_globals_indirect_a_100e3130.h"

uint32_t YkWndSearchList_do_gcCacheCollectFriendID(void *self, uintptr_t arg4, uintptr_t arg5, uint32_t arg6, struct o_100e29c0_4 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#else
    struct o_100013c0_t3 l_14;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_10;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    if (g_104df770 == 0)
    {
        eax = g_104df770;
        goto L_100e2a84;
    }
    eax = g_104df770;
    if (((struct o_100e19a0_v0 *)eax)->f_1369c == 0)
    {
        goto L_100e2a84;
    }
    edi = ((struct o_100e19a0_v0 *)eax)->f_1369c;
    if ((((uint32_t)arg1->f_0 >> 8u) & 0x10u) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
        {
            l_14.f_0 = 0u;
            *out_ecx = (uintptr_t)self;
            t1 = gcCacheCollectFriendID((struct o_100e3070_v95 **)(&arg1->f_6c), 0xc8u, (uintptr_t)(&arg1->f_6c), (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
        }
        t2 = (*out_edx);
        arg1->f_68 = (uint16_t)((uint16_t)t1);
        if (((uint16_t)t1) <= 0xc8u)
        {
            edx = t2;
        }
        else
        {
            edx = t2;
            arg1->f_68 = (uint16_t)0xc8u;
        }
    }
    if (((uint32_t)arg1->f_0 & 0x1000000u) != 0u)
    {
        {
            l_14.f_0 = 0u;
            t3 = (XI_AT(-24) gcCacheSubmitQueryByString2_do_game_touch_globals_indirect_a((uintptr_t)((void *)(*out_ecx)), (uintptr_t)(&arg1->p_390), (*out_edx), out_ecx, out_edx));
        }
        arg1->f_38c = (uint16_t)((uint16_t)t3);
        if (((uint16_t)t3) > 0x40u)
        {
            arg1->f_38c = (uint16_t)0x40u;
        }
    }
    *out_ecx = arg4;
    *out_edx = arg3;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (XI_AT(-60) gcCacheSubmitQueryByAuctionItem2_do_xiGetTime(0u, 0, 0, 0, 0, arg2, arg3, (void *)arg4, arg5, arg6, (struct o_100e1c30_10 *)edi, (uintptr_t)arg1, 0, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, (struct o_100e1c30_18 *)reg_ebp, (struct x_XiDateTime *)reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 == 0)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        loc_10 = edi;
        goto L_100e2a7c;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    loc_10 = edi;
    *out_eax = eax;
    t7 = NetCellFont_ClearMatching(loc_10, (uintptr_t)arg1);
    return ((uint32_t)t7 & 0xffffff00u) | 1u;
L_100e2a7c:;
    *out_eax = eax;
    t8 = NetCellFont_ClearMatching(loc_10, (uintptr_t)arg1);
    eax = t8;
L_100e2a84:;
    return (uint32_t)eax & 0xffffff00u;
}

#undef l_14

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchList_do_gcCacheCollectFriendID(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a12) YkWndSearchList_do_gcCacheCollectFriendID((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (struct o_100e29c0_4 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
