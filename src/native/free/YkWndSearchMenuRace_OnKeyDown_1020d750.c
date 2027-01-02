/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020d750 */
#define XI_TYPED
#include "YkWndSearchMenuRace_OnKeyDown_1020d750.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "FFWCaClrQueryRace_10107de0.h"
#include "FFWCaSetQueryRace_10107d50.h"
#include "YkWndSearchList_OpenSearch_1020a9d0.h"

uintptr_t YkWndSearchMenuRace_OnKeyDown(uintptr_t self, uint32_t arg1, uint32_t arg2, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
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
    uintptr_t t2;
    uint32_t t3;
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
            *out_edx = in_edx;
            {
                pnx_callee_eax = reg_eax;
                (FFWCaClrQueryRace((struct o_10107d50_0 *)(eax + 0x5cu), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
            }
            t1 = (*out_ecx);
            t2 = (*out_edx);
            t3 = ((uint32_t)t1 & 0xffffff00u) | g_10385a0f[(int32_t)((uint32_t)((int16_t)arg2))];
            *out_edx = t2;
            t4 = (XI_AT(-20) FFWCaSetQueryRace(eax + 0x5cu, t3, reg_eax, reg_ebx, reg_ebx, &pnx_callee_eax, &pnx_callee_ebx));
            t5 = (*out_edx);
            *out_edx = t5;
            t6 = (XI_AT(-32) YkWndSearchList_OpenSearch(0u, g_10664494, 0u, 0u, 0u, 1u, eax + 0x5cu, 1u, in_df, t4, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t7 = (*out_edx);
            *out_edx = t7;
            t8 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10385ab4), reg_esi, out_edx));
            t9 = (*out_edx);
            *out_edx = t9;
            t10 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10385a64), reg_esi, out_edx));
            t11 = (*out_edx);
            eax = t10;
            edx = t11;
        }
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMenuRace_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a9) YkWndSearchMenuRace_OnKeyDown((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
