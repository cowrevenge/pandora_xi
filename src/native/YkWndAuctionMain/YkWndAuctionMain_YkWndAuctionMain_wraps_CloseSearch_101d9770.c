/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d9770 */
#define XI_TYPED
#include "YkWndAuctionMain_YkWndAuctionMain_wraps_CloseSearch_101d9770.h"
#include "YkWndAuctionMainSubA_do_OpenSearch_101d8800.h"

/* not converted yet: YkWndSearchList_CloseSearch */
#ifdef XI_JUDGE32
#include "YkWndSearchList_CloseSearch_1020b3a0.h"
#ifdef XI_STACK
#define YkWndSearchList_CloseSearch(sp, a0, a1, a2, a4, a5, a6) ((uintptr_t)(uint32_t)(YkWndSearchList_CloseSearch)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
#define YkWndSearchList_CloseSearch(sp, a0, a1, a2, a4, a5, a6) ((uintptr_t)(uint32_t)(YkWndSearchList_CloseSearch)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t YkWndSearchList_CloseSearch(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkWndSearchList_CloseSearch(sp, ...) (YkWndSearchList_CloseSearch)(__VA_ARGS__)
#endif
uintptr_t YkWndAuctionMain_YkWndAuctionMain_wraps_CloseSearch(uint32_t pnx_entry, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ebx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_4;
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
            in_ebx = l_4;
            *out_ebx = l_4;
            goto E_101d977c;
        case 2:
            edx = (*out_edx);
            in_ebx = l_4;
            *out_ebx = l_4;
            goto E_101d9795;
        default:
            break;
    }
    ((uint32_t)YkWndSearchList_CloseSearch(-8, g_10663428, in_edx, reg_esi, &pnx_callee_eax, out_edx, &pnx_callee_esi));
    t1 = (*out_edx);
    edx = t1;
E_101d977c:;
    (XI_AT(-24) YkWndAuctionMainSubA_do_OpenSearch(0u, (struct o_101d8800_1 *)g_1066342c, 2u, arg1, 0xffffffffu, arg2, in_df, reg_ebp, (*out_ebx), reg_edi, reg_esi, &reg_ecx, out_edx));
E_101d9795:;
    g_106633fa = (uint8_t)((uint8_t)((((uint32_t)arg2 & 0xffffff00u) | ((uint8_t)(-(((uint8_t)arg2) != 0u)))) & (uint32_t)arg3));
    *out_ebx = in_ebx;
    return arg3;
}

#undef YkWndSearchList_CloseSearch
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndAuctionMain_YkWndAuctionMain_wraps_CloseSearch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a10) YkWndAuctionMain_YkWndAuctionMain_wraps_CloseSearch(((a0) == 0x101d977cu ? 1u : (a0) == 0x101d9795u ? 2u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
