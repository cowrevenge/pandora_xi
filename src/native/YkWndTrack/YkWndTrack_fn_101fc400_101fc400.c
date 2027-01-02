/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fc400 */
#define XI_TYPED
#include "YkWndTrack_fn_101fc400_101fc400.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "YkWndMap3_OnKeyDown_step_DisableMarkEdit_101f8b20.h"
#include "YkWndMapList_EnableEdit_101fbd90.h"
#include "YkWndMapMain_AddMark_iiff_101f8da0.h"
#include "YkWndMapMain_ShowMark_101f8de0.h"

uintptr_t YkWndTrack_fn_101fc400(struct o_101fc400_0 *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((uint16_t)arg1) != 5u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_101fc4af;
    }
    if (g_10663888 == 0)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_101fc4af;
    }
    ecx = g_10663888;
    if (g_1066388c == 0)
    {
        eax = g_1066388c;
        edx = in_edx;
        goto L_101fc4af;
    }
    eax = g_1066388c;
    if (((uint32_t)((int16_t)arg2)) == 1u)
    {
        goto L_101fc48f;
    }
    if (((uint32_t)((int16_t)arg2)) == 2u)
    {
        goto L_101fc452;
    }
    if (((uint32_t)((int16_t)arg2)) != 3u)
    {
        edx = ((uint32_t)((int16_t)arg2)) - 3u;
        goto L_101fc4a0;
    }
    *out_eax = eax;
    *out_edx = ((uint32_t)((int16_t)arg2)) - 3u;
    t1 = (XI_AT(-8) YkWndMapList_EnableEdit((struct o_101fbd90_0 *)eax, (*out_eax), reg_edi, (uint32_t)reg_esi, out_edx));
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10385068), reg_esi, out_edx));
    t4 = (*out_edx);
    *out_edx = t4;
    return t3;
L_101fc452:;
    if (self->f_14 != 0u)
    {
        edx = self->f_14;
        goto L_101fc471;
    }
    edx = self->f_14;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t5 = (XI_AT(-8) YkWndMap3_OnKeyDown_step_DisableMarkEdit((struct o_101f8b20_0 *)ecx, pnx_callee_st, &pnx_callee_top, 0x27fu, out_edx));
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10385068), reg_esi, out_edx));
    t8 = (*out_edx);
    *out_edx = t8;
    return t7;
L_101fc471:;
    t9 = ((struct o_10123060_v9 *)eax)->f_14;
    *out_eax = t9;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        t10 = (YkWndMapMain_AddMark_iiff((struct o_101f8da0_0 *)ecx, 0u, t9, &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    t11 = (*out_edx);
    *out_edx = t11;
    t12 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10385068), reg_esi, out_edx));
    t13 = (*out_edx);
    *out_edx = t13;
    return t12;
L_101fc48f:;
    if (self->f_14 != 1u)
    {
        edx = ((uint32_t)((int16_t)arg2)) - 1u;
    }
    else
    {
        t14 = ((struct o_10123060_v9 *)eax)->f_14;
        *out_eax = eax;
        *out_edx = t14;
        t15 = YkWndMapMain_ShowMark((struct o_101f8de0_0 *)ecx, t14, 0u);
        t16 = (*out_edx);
        eax = t15;
        edx = t16;
    }
L_101fc4a0:;
    *out_eax = eax;
    *out_edx = edx;
    t17 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10385068), reg_esi, out_edx));
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
L_101fc4af:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndTrack_fn_101fc400(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) YkWndTrack_fn_101fc400((struct o_101fc400_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
