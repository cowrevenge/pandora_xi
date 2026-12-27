/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10204ed0 */
#define XI_TYPED
#include "party_menu_open_name_search_10204ed0.h"

/* not converted yet: YkWndSearchList_YkWndSearchList_open_name_search */
#ifdef XI_JUDGE32
#include "YkWndSearchList_YkWndSearchList_open_name_search_1020c390.h"
#ifdef XI_STACK
#define YkWndSearchList_YkWndSearchList_open_name_search(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(YkWndSearchList_YkWndSearchList_open_name_search)((a0), (struct YkWndSearchList *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#else
#define YkWndSearchList_YkWndSearchList_open_name_search(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(YkWndSearchList_YkWndSearchList_open_name_search)((a0), (struct YkWndSearchList *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#endif
#else
extern uintptr_t YkWndSearchList_YkWndSearchList_open_name_search(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkWndSearchList_YkWndSearchList_open_name_search(sp, ...) (YkWndSearchList_YkWndSearchList_open_name_search)(__VA_ARGS__)
#endif
uint32_t party_menu_open_name_search(uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_ecx = g_10664494;
    if (g_10664494 == 0)
    {
        return 0;
    }
    return ((uint32_t)YkWndSearchList_YkWndSearchList_open_name_search(0, 0x0u, 0u, g_10664494, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return 1;
    return 0;
    return 0u;
}

#undef YkWndSearchList_YkWndSearchList_open_name_search

/* the judge's shim includes this file and calls it with 32-bit words */
#define party_menu_open_name_search(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) party_menu_open_name_search((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
