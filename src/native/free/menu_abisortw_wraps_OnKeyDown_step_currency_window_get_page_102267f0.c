/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102267f0 */
#define XI_TYPED
#include "menu_abisortw_wraps_OnKeyDown_step_currency_window_get_page_102267f0.h"
#include "KaListBox_KaListBox_SetCursorIndex_10221e10.h"
#include "KaListBox_SetCursor_10221b90.h"
#include "KaMenuMount_do_free_buffers_10226650.h"
#include "currency_window_get_page_10221db0.h"
#include "menu_abisortw_wraps_OnKeyDown_step_currency_window_get_page_inner_step_10226d00.h"

void menu_abisortw_wraps_OnKeyDown_step_currency_window_get_page(struct o_102267f0_0 *self, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    if (self->f_30 != self->f_68)
    {
        eax = self->f_68;
        edi = self->f_30;
        if (((int32_t)edi) < 0)
        {
            goto L_1022680f;
        }
        if (((int32_t)edi) >= ((int32_t)self->f_44))
        {
            goto L_1022680f;
        }
        edx = ((uint32_t)edi * 8u) + (uint32_t)self->f_20;
    L_10226811:;
        if (((int32_t)eax) < 0)
        {
            goto L_10226822;
        }
        if (((int32_t)eax) >= ((int32_t)self->f_44))
        {
            goto L_10226822;
        }
        ecx = ((uint32_t)eax * 8u) + (uint32_t)self->f_20;
    L_10226824:;
        if ((*((uint32_t *)edx)) != (*((uint32_t *)ecx)))
        {
            eax = *((uint32_t *)edx);
            edx = *((uint32_t *)ecx);
            if (g_10667160 != 0)
            {
                ecx = g_10667160;
                *out_eax = (uint32_t)eax;
                t1 = menu_abisortw_wraps_OnKeyDown_step_currency_window_get_page_inner_step((struct o_10226d00_0 *)ecx, (uint32_t)eax, (uint32_t)edx, 0u, (uint32_t)edx, &pnx_callee_eax, out_edx);
                t2 = (*out_edx);
                if (((uint8_t)t1) != 0u)
                {
                    eax = t1;
                    edx = t2;
                    *out_eax = (uint32_t)eax;
                    *out_edx = edx;
                    {
                        pnx_callee_eax = (*out_eax);
                        t3 = (currency_window_get_page((struct o_10221db0_0 *)self, &pnx_callee_eax), pnx_callee_eax);
                    }
                    t4 = (*out_edx);
                    *out_edx = t4;
                    {
                        pnx_callee_eax = (*out_eax);
                        t5 = (uint32_t)((XI_AT(-20) KaMenuMount_do_free_buffers((struct o_10226650_0 *)self, edi, reg_edi, reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                    }
                    t6 = (*out_edx);
                    *out_edx = t6;
                    t7 = KaListBox_KaListBox_SetCursorIndex((struct o_10221e10_0 *)self, t3, out_edx);
                    t8 = (*out_edx);
                    (XI_AT(-20) KaListBox_SetCursor((struct o_10221b90_0 *)self, edi, (*out_eax), (*out_edx), &pnx_callee_eax, out_edx));
                }
            }
        }
    }
    return;
L_1022680f:;
    edx = 0u;
    goto L_10226811;
L_10226822:;
    ecx = 0u;
    goto L_10226824;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_abisortw_wraps_OnKeyDown_step_currency_window_get_page(a0, a1, a2, a3) (XI_SP(a1) menu_abisortw_wraps_OnKeyDown_step_currency_window_get_page((struct o_102267f0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
