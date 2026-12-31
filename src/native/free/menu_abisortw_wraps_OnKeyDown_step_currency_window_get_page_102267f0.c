/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102267f0 */
#define XI_TYPED
#include "menu_abisortw_wraps_OnKeyDown_step_currency_window_get_page_102267f0.h"
#include "KaListBox_SetCursor_10221b90.h"
#include "currency_window_get_page_10221db0.h"

/* not converted yet: KaListBox_KaListBox_SetCursorIndex */
#ifdef XI_JUDGE32
#include "KaListBox_KaListBox_SetCursorIndex_10221e10.h"
#define KaListBox_KaListBox_SetCursorIndex(a0, a1, a2) ((uintptr_t)(uint32_t)(KaListBox_KaListBox_SetCursorIndex)((struct KaListBox *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t KaListBox_KaListBox_SetCursorIndex(uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: KaMenuMount_do_free_buffers */
#ifdef XI_JUDGE32
#include "KaMenuMount_do_free_buffers_10226650.h"
#ifdef XI_STACK
#define KaMenuMount_do_free_buffers(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) (KaMenuMount_do_free_buffers)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#else
#define KaMenuMount_do_free_buffers(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) (KaMenuMount_do_free_buffers)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#endif
#else
extern void KaMenuMount_do_free_buffers(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define KaMenuMount_do_free_buffers(sp, ...) (KaMenuMount_do_free_buffers)(__VA_ARGS__)
#endif
/* not converted yet: menu_abisortw_wraps_OnKeyDown_step_currency_window_get_page_inner_step */
#ifdef XI_JUDGE32
#include "menu_abisortw_wraps_OnKeyDown_step_currency_window_get_page_inner_step_10226d00.h"
#ifdef XI_STACK
#define menu_abisortw_wraps_OnKeyDown_step_currency_window_get_page_inner_step(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(menu_abisortw_wraps_OnKeyDown_step_currency_window_get_page_inner_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define menu_abisortw_wraps_OnKeyDown_step_currency_window_get_page_inner_step(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(menu_abisortw_wraps_OnKeyDown_step_currency_window_get_page_inner_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t menu_abisortw_wraps_OnKeyDown_step_currency_window_get_page_inner_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define menu_abisortw_wraps_OnKeyDown_step_currency_window_get_page_inner_step(sp, ...) (menu_abisortw_wraps_OnKeyDown_step_currency_window_get_page_inner_step)(__VA_ARGS__)
#endif
void menu_abisortw_wraps_OnKeyDown_step_currency_window_get_page(struct o_102267f0_0 *self, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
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
                t1 = ((uint32_t)menu_abisortw_wraps_OnKeyDown_step_currency_window_get_page_inner_step(-20, ecx, (uint32_t)eax, (uint32_t)edx, 0u, (uint32_t)edx, out_eax, out_edx));
                t2 = (*out_edx);
                if (((uint8_t)t1) != 0u)
                {
                    eax = t1;
                    edx = t2;
                    *out_eax = eax;
                    *out_edx = edx;
                    t3 = (currency_window_get_page((struct o_10221db0_0 *)self, out_eax), (*out_eax));
                    t4 = (*out_edx);
                    *out_edx = t4;
                    t5 = (KaMenuMount_do_free_buffers(-20, (uintptr_t)self, edi, edi, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
                    t6 = (*out_edx);
                    *out_edx = t6;
                    t7 = KaListBox_KaListBox_SetCursorIndex((uintptr_t)self, t3, out_edx);
                    t8 = (*out_edx);
                    (XI_AT(-20) KaListBox_SetCursor((struct o_10221b90_0 *)self, edi, eax, edx, out_eax, out_edx));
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
}

#undef KaListBox_KaListBox_SetCursorIndex
#undef KaMenuMount_do_free_buffers
#undef menu_abisortw_wraps_OnKeyDown_step_currency_window_get_page_inner_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_abisortw_wraps_OnKeyDown_step_currency_window_get_page(a0, a1, a2, a3) (XI_SP(a1) menu_abisortw_wraps_OnKeyDown_step_currency_window_get_page((struct o_102267f0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
