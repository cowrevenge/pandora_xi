/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e2fd0 */
#define XI_TYPED
#include "gcCacheSubmitQueryForUserMsg_inner_step_100e2fd0.h"
#include "gcCacheSubmitQueryByAuctionItem2_do_xiGetTime_100e1c30.h"

uint32_t gcCacheSubmitQueryForUserMsg_inner_step(uint32_t pnx_entry, void *arg4, uintptr_t arg5, uint32_t arg1, uintptr_t arg3, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax)
{
    XI_ENTER
#ifdef XI_STACK
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100e4ca0_v312 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#else
    struct o_10005a40_v6732 l_84;
    struct o_100013c0_t3 l_80;
    struct o_100013c0_t3 l_7c;
    struct o_100013c0_t3 l_78;
    struct o_100013c0_t3 l_74;
    struct o_10005a40_v6732 l_70;
    struct o_100013c0_t3 l_6c;
    struct o_100013c0_t3 l_68;
    struct o_100013c0_t3 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_100e4ca0_v312 l_54;
    struct o_100013c0_t3 l_50;
    struct o_100013c0_t3 l_4c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t t1;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            goto E_100e2ff3;
        case 2:
            eax = (*out_eax);
            goto E_100e2ffd;
        case 3:
            eax = (*out_eax);
            goto E_100e302c;
        case 4:
            eax = (*out_eax);
            goto E_100e3032;
        default:
            break;
    }
    l_54.f_0_2 = (uint16_t)1u;
    l_50.f_0 = arg1;
    l_4c.f_0 = 0u;
    if (g_104df770 == 0)
    {
        eax = g_104df770;
        goto L_100e3032;
    }
    eax = g_104df770;
E_100e2ff3:;
    if (((struct o_100e2fd0_v9 *)eax)->f_1369c == 0)
    {
        eax = ((struct o_100e2fd0_v9 *)eax)->f_1369c;
        goto L_100e3032;
    }
    eax = ((struct o_100e2fd0_v9 *)eax)->f_1369c;
E_100e2ffd:;
    l_58.f_0 = 1u;
    l_5c.f_0 = (uint32_t)arg5;
    l_60.f_0 = (uintptr_t)arg4;
    l_64.f_0 = (uint32_t)arg3;
    l_68.f_0 = 0u;
    l_6c.f_0 = 0u;
    l_70.f_0 = (uintptr_t)(&l_54);
    l_74.f_0 = 0u;
    l_78.f_0 = 0u;
    l_7c.f_0 = 0u;
    l_80.f_0 = 0u;
    l_84.f_0 = eax;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (XI_AT(-136) gcCacheSubmitQueryByAuctionItem2_do_xiGetTime(0u, 0, 0, (struct x_XiDateTime *)(&l_54), 0, 0u, arg3, arg4, arg5, 1u, (struct o_100e1c30_10 *)eax, 0u, 0, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, (struct o_100e1c30_18 *)reg_ebp, (struct x_XiDateTime *)reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
    }
    if (t1 == 0)
    {
        eax = t1;
        goto L_100e3032;
    }
    eax = t1;
E_100e302c:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100e3032:;
E_100e3032:;
    return (uint32_t)eax & 0xffffff00u;
}

#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_80
#undef l_84

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcCacheSubmitQueryForUserMsg_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a10) gcCacheSubmitQueryForUserMsg_inner_step(((a0) == 0x100e2ff3u ? 1u : (a0) == 0x100e2ffdu ? 2u : (a0) == 0x100e302cu ? 3u : (a0) == 0x100e3032u ? 4u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11)))
