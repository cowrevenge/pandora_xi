/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020d5e0 */
#define XI_TYPED
#include "YkWndSearchMenuRank_OnKeyDown_1020d5e0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "FFWCaClrQueryRank_101079a0.h"
#include "FFWCaSetQueryRank_101079f0.h"
#include "YkWndSearchList_OpenSearch_1020a9d0.h"

uintptr_t YkWndSearchMenuRank_OnKeyDown(uintptr_t self, uint32_t arg1, uint32_t arg2, uintptr_t in_df, uint32_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = in_eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (g_10664494 == 0)
    {
        eax = g_10664494;
        edx = in_edx;
    }
    else
    {
        eax = g_10664494;
        if (((uint16_t)arg1) != 5u)
        {
            edx = in_edx;
        }
        else
        {
            *out_ecx = self;
            FFWCaSetQueryRank((uint32_t)eax + 0x5cu, in_edx);
            t1 = (*out_ecx);
            t2 = (*out_edx);
            *out_edx = t2;
            t3 = FFWCaClrQueryRank((uint32_t)eax + 0x5cu, arg2, arg2);
            t4 = (*out_edx);
            *out_edx = t4;
            t5 = (XI_AT(-32) YkWndSearchList_OpenSearch(0u, g_10664494, 0u, 0u, 0u, 1u, (uint32_t)eax + 0x5cu, 1u, in_df, t3, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t6 = (*out_edx);
            *out_edx = t6;
            t7 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10385a8c), 0u, out_edx));
            t8 = (*out_edx);
            *out_edx = t8;
            t9 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10385a64), 0u, out_edx));
            t10 = (*out_edx);
            eax = t9;
            edx = t10;
        }
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMenuRank_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a10) YkWndSearchMenuRank_OnKeyDown((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
