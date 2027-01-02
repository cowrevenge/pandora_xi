/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e8570 */
#define XI_TYPED
#include "YkWndConquestMain_menu_beseige_101e8570.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "YkWndConquestData_Open_101e8500.h"
#include "YkWndConquestMain_YkWndConquestMain_OnDrawCalc_shared_step_101e6e50.h"
#include "YkWndConquestMain_YkWndConquestMain_OnDrawCalc_shared_step_a_101e6eb0.h"
#include "YkWndConquestMain_YkWndConquestMain_clear_row_highlights_101e6f70.h"
#include "YkWndImage_GetCurItem_101efb20.h"

void YkWndConquestMain_menu_beseige(struct o_101e8570_0 *self, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_18;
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
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = (XI_AT(-20) YkWndConquestData_Open(1u, (*out_edx), &pnx_callee_eax, out_edx));
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (uintptr_t)YkWndImage_GetCurItem((struct o_101efb20_0 *)self, pnx_callee_st, &pnx_callee_top, 0x27fu, &reg_ecx, out_edx);
    t4 = (*out_edx);
    if (t3 != 0)
    {
        eax = t3;
        edx = t4;
        ebx = t1;
        goto L_101e85e3;
    }
    eax = t3;
    edx = t4;
    ebx = t1;
    self->f_16c = 0xffffffffu;
    *out_eax = eax;
    *out_edx = edx;
    t5 = (uint32_t)YkWndConquestMain_YkWndConquestMain_clear_row_highlights((struct o_101e6d30_0 *)self);
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = (XI_AT(-20) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10381ef8), reg_esi, out_edx));
    t8 = (*out_edx);
    if (ebx == 0)
    {
        eax = t7;
        edx = t8;
    }
    else
    {
        edx = t8;
        if (((struct o_101e7840_v32 *)g_10663658)->f_8 != 0)
        {
            eax = g_10663658;
        }
        else
        {
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t9 = (XI_AT(-28) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_10381f0c), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t10 = (*out_edx);
            eax = t9;
            edx = t10;
        }
    }
    *out_edx = edx;
    {
        reg_ecx = g_105781f8;
        (XI_AT(-24) CTkHelp_SetHelpString((*out_eax), 0u, 2u, &reg_ecx, out_edx));
    }
    t11 = (*out_edx);
    edx = t11;
L_101e8694:;
    if (ebx != 0)
    {
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-28) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_10381e80), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
    }
L_101e86ab:;
    return;
L_101e85e3:;
    if (self->f_16c == (uint32_t)((int16_t)((struct o_101e8570_t3 *)eax)->f_1c->f_0))
    {
        edi = (uintptr_t)((struct o_101e8570_t3 *)eax)->f_1c;
    }
    else
    {
        edi = (uintptr_t)((struct o_101e8570_t3 *)eax)->f_1c;
        eax = (uint32_t)((int16_t)((struct o_101e8570_t3 *)eax)->f_1c->f_0);
        self->f_16c = eax;
        *out_edx = edx;
        YkWndConquestMain_YkWndConquestMain_OnDrawCalc_shared_step_a((struct o_101e6d30_0 *)self, (uint32_t)eax);
        t12 = (*out_edx);
        if (self->f_16c != self->f_170)
        {
            edx = t12;
        }
        else
        {
            eax = self->f_170;
            t13 = self->f_174;
            *out_edx = t13;
            YkWndConquestMain_YkWndConquestMain_OnDrawCalc_shared_step((struct o_101e6d30_0 *)self, t13);
            t14 = (*out_edx);
            edx = t14;
        }
    }
    if (((int16_t)((struct o_1004e8d0_v10344 *)edi)->f_4) < 30)
    {
        eax = (uint32_t)((int16_t)((struct o_1004e8d0_v10344 *)edi)->f_4);
        goto L_101e8661;
    }
    eax = (uint32_t)((int16_t)((struct o_1004e8d0_v10344 *)edi)->f_4);
    if (((int32_t)((uint32_t)eax)) > 32)
    {
        goto L_101e8661;
    }
    *out_edx = edx;
    (XI_AT(-20) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10381f0c), reg_esi, out_edx));
    t15 = (*out_edx);
    if (ebx == 0)
    {
        goto L_101e86ab;
    }
    edx = t15;
    if (g_1066365c->f_8 != 0)
    {
        goto L_101e8694;
    }
    eax = (uintptr_t)g_1066365c;
    t16 = ((uint32_t)((int16_t)((struct o_1004e8d0_v10344 *)edi)->f_4)) - 0x1eu;
    ((struct o_101e7840_v39 *)eax)->f_3c = t16;
    loc_18 = (uintptr_t)(&g_10381ef8);
L_101e868a:;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-28) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, loc_18, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t17 = (*out_edx);
    edx = t17;
    goto L_101e8694;
L_101e8661:;
    (XI_AT(-20) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10381ef8), reg_esi, out_edx));
    if (ebx == 0)
    {
        goto L_101e86ab;
    }
    if (((struct o_101e7840_v32 *)g_10663658)->f_8 != 0)
    {
        edx = g_10663658;
        goto L_101e8694;
    }
    edx = g_10663658;
    loc_18 = (uintptr_t)(&g_10381f0c);
    goto L_101e868a;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndConquestMain_menu_beseige(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) YkWndConquestMain_menu_beseige((struct o_101e8570_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
