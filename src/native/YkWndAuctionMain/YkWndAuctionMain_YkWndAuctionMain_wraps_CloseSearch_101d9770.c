/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d9770 */
#define XI_TYPED
#include "YkWndAuctionMain_YkWndAuctionMain_wraps_CloseSearch_101d9770.h"
#include "YkWndAuctionMainSubA_do_OpenSearch_101d8800.h"
#include "YkWndSearchList_CloseSearch_1020b3a0.h"

uintptr_t YkWndAuctionMain_YkWndAuctionMain_wraps_CloseSearch(uint32_t pnx_entry, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ebx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t edx;
    uintptr_t t1;
    switch (pnx_entry)
    {
        case 1:
            edx = (*out_edx);
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_101d977c;
        case 2:
            edx = (*out_edx);
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_101d9795;
        default:
            break;
    }
    (XI_AT(-8) YkWndSearchList_CloseSearch((struct o_1020a9d0_v118 *)g_10663428, in_edx, reg_esi, &pnx_callee_eax, out_edx, &pnx_callee_esi));
    t1 = (*out_edx);
    edx = t1;
E_101d977c:;
    (XI_AT(-24) YkWndAuctionMainSubA_do_OpenSearch(0u, (struct o_101d8800_1 *)g_1066342c, 2u, arg1, 0xffffffffu, arg2, in_df, reg_ebp, (*out_ebx), reg_edi, reg_esi, &reg_ecx, out_edx));
E_101d9795:;
    g_106633fa = (uint8_t)((uint8_t)((((uint32_t)arg2 & 0xffffff00u) | ((uint8_t)(-(((uint8_t)arg2) != 0u)))) & (uint32_t)arg3));
    *out_ebx = in_ebx;
    return arg3;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndAuctionMain_YkWndAuctionMain_wraps_CloseSearch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a10) YkWndAuctionMain_YkWndAuctionMain_wraps_CloseSearch(((a0) == 0x101d977cu ? 1u : (a0) == 0x101d9795u ? 2u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
