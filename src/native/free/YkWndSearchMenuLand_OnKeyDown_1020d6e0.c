/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020d6e0 */
#define XI_TYPED
#include "YkWndSearchMenuLand_OnKeyDown_1020d6e0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "FFWCaClrQueryHome_10107c00.h"
#include "FFWCaSetQueryHome_10107bd0.h"
#include "YkWndSearchList_OpenSearch_1020a9d0.h"

uintptr_t YkWndSearchMenuLand_OnKeyDown(uintptr_t self, uint32_t arg1, uint32_t arg2, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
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
            *out_edx = in_edx;
            {
                pnx_callee_eax = reg_eax;
                t1 = (FFWCaClrQueryHome((struct o_10107bd0_0 *)(eax + 0x5cu), &pnx_callee_eax), pnx_callee_eax);
            }
            t2 = (*out_ecx);
            t3 = (*out_edx);
            t4 = ((uint32_t)t1 & 0xffffff00u) | ((uint8_t)(((uint8_t)arg2) - 1u));
            *out_edx = t3;
            t5 = FFWCaSetQueryHome(eax + 0x5cu, t4);
            t6 = (*out_edx);
            *out_edx = t6;
            t7 = (XI_AT(-32) YkWndSearchList_OpenSearch(0u, g_10664494, 0u, 0u, 0u, 1u, eax + 0x5cu, 1u, in_df, t5, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t8 = (*out_edx);
            *out_edx = t8;
            t9 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10385ac8), reg_esi, out_edx));
            t10 = (*out_edx);
            *out_edx = t10;
            t11 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10385a64), reg_esi, out_edx));
            t12 = (*out_edx);
            eax = t11;
            edx = t12;
        }
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMenuLand_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a9) YkWndSearchMenuLand_OnKeyDown((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
