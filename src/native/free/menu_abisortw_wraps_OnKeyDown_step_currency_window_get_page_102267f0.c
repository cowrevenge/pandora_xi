/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102267f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_abisortw_wraps_OnKeyDown_step_currency_window_get_page_102267f0.h"
#include "KaListBox_KaListBox_SetCursorIndex_10221e10.h"
#include "KaListBox_SetCursor_10221b90.h"
#include "KaMenuMount_do_free_buffers_10226650.h"
#include "currency_window_get_page_10221db0.h"
#include "menu_abisortw_wraps_OnKeyDown_step_currency_window_get_page_inner_step_10226d00.h"

void menu_abisortw_wraps_OnKeyDown_step_currency_window_get_page(unsigned char *self, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u)) != xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u));
        edi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u));
        if ((int32_t)edi < 0) goto L_1022680f;
        if ((int32_t)edi >= (int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u))) goto L_1022680f;
        edx = edi * 8u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
L_10226811: ;
        if ((int32_t)eax < 0) goto L_10226822;
        if ((int32_t)eax >= (int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u))) goto L_10226822;
        ecx = eax * 8u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
L_10226824: ;
        if (xi_ld32(XI_PTR(unsigned char *, edx)) != xi_ld32(XI_PTR(unsigned char *, ecx)))
        {
            eax = xi_ld32(XI_PTR(unsigned char *, edx));
            edx = xi_ld32(XI_PTR(unsigned char *, ecx));
            if ((XI_GLOBAL(uint32_t, 0x10667160u)) != 0u)
            {
                ecx = (XI_GLOBAL(uint32_t, 0x10667160u));
                *out_eax = eax;
                t1 = menu_abisortw_wraps_OnKeyDown_step_currency_window_get_page_inner_step(XI_CAST(unsigned char *, ecx), eax, edx, 0u, edx, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_edx);
                t2 = (*out_edx);
                if ((uint8_t)t1 != 0u)
                {
                    eax = t1;
                    edx = t2;
                    *out_eax = eax;
                    *out_edx = edx;
                    { pnx_callee_eax = (*out_eax); t3 = (currency_window_get_page(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), &pnx_callee_eax), pnx_callee_eax); }
                    t4 = (*out_edx);
                    *out_edx = t4;
                    { pnx_callee_eax = (*out_eax); t5 = (KaMenuMount_do_free_buffers((uint32_t)(uintptr_t)(self), edi, reg_edi, reg_esi, (pnx_sp0_src - 0x14u), &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
                    t6 = (*out_edx);
                    *out_edx = t6;
                    t7 = KaListBox_KaListBox_SetCursorIndex(XI_CAST(struct KaListBox *, (uint32_t)(uintptr_t)(self)), t3, out_edx);
                    t8 = (*out_edx);
                    KaListBox_SetCursor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), edi, (*out_eax), (*out_edx), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_edx);
                }
            }
        }
    }
    return;
L_1022680f: ;
    edx = 0u;
    goto L_10226811;
L_10226822: ;
    ecx = 0u;
    goto L_10226824;
    return;
}
