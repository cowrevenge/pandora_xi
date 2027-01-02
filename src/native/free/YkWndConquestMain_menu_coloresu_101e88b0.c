/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e88b0 */
#define XI_TYPED
#include "YkWndConquestMain_menu_coloresu_101e88b0.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "YkWndConquestData_Open_101e8500.h"
#include "YkWndConquestMain_YkWndConquestMain_OnDrawCalc_shared_step_101e6e50.h"
#include "YkWndConquestMain_YkWndConquestMain_OnDrawCalc_shared_step_a_101e6eb0.h"
#include "YkWndConquestMain_YkWndConquestMain_clear_row_highlights_101e6f70.h"
#include "YkWndImage_GetCurItem_101efb20.h"

void YkWndConquestMain_menu_coloresu(struct o_101e88b0_0 *self, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = g_105781f8;
    {
        *out_ecx = t1;
        (XI_AT(-20) CTkHelp_SetHelpString((*out_eax), 0u, 2u, out_ecx, out_edx));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_edx = t3;
    (XI_AT(-16) YkWndConquestData_Open(3u, (*out_edx), &pnx_callee_eax, out_edx));
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (uintptr_t)YkWndImage_GetCurItem((struct o_101efb20_0 *)self, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t6 = (*out_edx);
    if (t5 != 0)
    {
        eax = t5;
        edx = t6;
        goto L_101e890a;
    }
    eax = t5;
    edx = t6;
    self->f_16c = 0xffffffffu;
    *out_eax = eax;
    *out_edx = edx;
    t7 = (uint32_t)YkWndConquestMain_YkWndConquestMain_clear_row_highlights((struct o_101e6d30_0 *)self);
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = (XI_AT(-16) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10381f5c), reg_esi, out_edx));
    t10 = (*out_edx);
    (XI_AT(-16) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10381f48), reg_esi, out_edx));
    return;
L_101e890a:;
    if (self->f_16c == (uint32_t)((int16_t)(*((struct o_101e88b0_v17 *)eax)->f_1c)))
    {
        edi = (uintptr_t)((struct o_101e88b0_v17 *)eax)->f_1c;
    }
    else
    {
        edi = (uintptr_t)((struct o_101e88b0_v17 *)eax)->f_1c;
        eax = (uint32_t)((int16_t)(*((struct o_101e88b0_v17 *)eax)->f_1c));
        self->f_16c = eax;
        *out_edx = edx;
        YkWndConquestMain_YkWndConquestMain_OnDrawCalc_shared_step_a((struct o_101e6d30_0 *)self, (uint32_t)eax);
        t11 = (*out_edx);
        if (self->f_16c != self->f_170)
        {
            edx = t11;
        }
        else
        {
            eax = self->f_16c;
            edx = t11;
            t12 = self->f_174;
            *out_edx = edx;
            YkWndConquestMain_YkWndConquestMain_OnDrawCalc_shared_step((struct o_101e6d30_0 *)self, t12);
            t13 = (*out_edx);
            edx = t13;
        }
    }
    if ((*((uint16_t *)edi)) != 1u)
    {
        edi = ((uint32_t)edi & 0xffff0000u) | (*((uint16_t *)edi));
        goto L_101e8984;
    }
    if (g_10663678 != 0)
    {
        eax = (uintptr_t)g_10663678;
        ((struct o_101e7840_v95 *)eax)->f_18 = 1u;
    }
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t14 = (XI_AT(-24) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_10381f48), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t15 = (*out_edx);
    (XI_AT(-16) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10381f5c), reg_esi, out_edx));
    return;
L_101e8984:;
    if (g_10663674 != 0)
    {
        eax = (uintptr_t)g_10663674;
        ((struct o_101e7840_v86 *)eax)->f_18 = (uint32_t)((uint32_t)((int16_t)((uint32_t)edi)));
        edx = (uint32_t)((int16_t)((uint32_t)edi));
    }
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t16 = (XI_AT(-24) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_10381f5c), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t17 = (*out_edx);
    (XI_AT(-16) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10381f48), reg_esi, out_edx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndConquestMain_menu_coloresu(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) YkWndConquestMain_menu_coloresu((struct o_101e88b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
