/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e29a0 */
#define XI_TYPED
#include "SynthFavoriteToggleMenu_OnKeyDown_101e29a0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "KmItem_SortSet_1021c7a0.h"
#include "YkWndCombine_YkWndCombine_menu_tskill_101e1000.h"
#include "YkWndItem_Open_101f23a0.h"

uintptr_t SynthFavoriteToggleMenu_OnKeyDown(uint32_t arg1, uint32_t arg2, uintptr_t in_df, uint32_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    if (((uint16_t)arg1) != 5u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_101e29f4;
    }
    if (((uint32_t)((int16_t)arg2)) == 1u)
    {
        goto L_101e29d4;
    }
    if (((uint32_t)((int16_t)arg2)) != 2u)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 2u;
        edx = in_edx;
        goto L_101e29f4;
    }
    *out_eax = ((uint32_t)((int16_t)arg2)) - 2u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_1037f2d8), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (XI_AT(-4) YkWndCombine_YkWndCombine_menu_tskill((struct o_101e1000_0 *)g_106634ac, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_zf, &pnx_callee_eax, out_edx));
    t4 = (*out_edx);
    *out_edx = t4;
    return t3;
L_101e29d4:;
    *out_edx = in_edx;
    KmItem_SortSet((struct o_101f4160_2 *)g_10666e2c, 0u, 1u);
    t5 = (*out_edx);
    *out_eax = g_106634c0;
    *out_edx = t5;
    t6 = g_106634c0;
    {
        pnx_callee_eax = (*out_eax);
        t7 = ((XI_AT(-8) YkWndItem_Open(0u, (struct o_101f23a0_1 *)g_10663740, t6, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, (struct o_101f23a0_1 *)reg_esi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
L_101e29f4:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SynthFavoriteToggleMenu_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a10) SynthFavoriteToggleMenu_OnKeyDown((a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
