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
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
    if (xi_ld32(self + (48)) != xi_ld32(self + (104)))
    {
        eax = xi_ld32(self + (104));
        edi = xi_ld32(self + (48));
        if ((int32_t)edi < 0) goto L_1022680f;
        if ((int32_t)edi >= (int32_t)xi_ld32(self + (68))) goto L_1022680f;
        edx = edi * 8u + xi_ld32(self + (32));
L_10226811: ;
        if ((int32_t)eax < 0) goto L_10226822;
        if ((int32_t)eax >= (int32_t)xi_ld32(self + (68))) goto L_10226822;
        ecx = eax * 8u + xi_ld32(self + (32));
L_10226824: ;
        if (xi_ld32(XI_PTR(unsigned char *, edx) + (0)) != xi_ld32(XI_PTR(unsigned char *, ecx) + (0)))
        {
            eax = xi_ld32(XI_PTR(unsigned char *, edx) + (0));
            edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
            if ((XI_GLOBAL(uint32_t, 0x10667160u)) != 0u)
            {
                ecx = (XI_GLOBAL(uint32_t, 0x10667160u));
                *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
                t1 = menu_abisortw_wraps_OnKeyDown_step_currency_window_get_page_inner_step(XI_CAST(unsigned char *, ecx), eax, edx, 0u, edx, (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_edx));
                t2 = (*out_edx);
                if ((uint8_t)t1 != 0u)
                {
                    eax = t1;
                    edx = t2;
                    *out_eax = eax;
                    *out_edx = edx;
                    pnx_esp = pnx_sp0_src - 0x8u;
    t3 = (uint32_t)(uintptr_t)((currency_window_get_page((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), out_eax), (*out_eax)));
                    t4 = (*out_edx);
                    *out_edx = t4;
    t5 = (uint32_t)(uintptr_t)((KaMenuMount_do_free_buffers((uint32_t)(uintptr_t)(self), edi, edi, 0u, (pnx_esp - 0x8u), out_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
                    t6 = (*out_edx);
                    *out_edx = t6;
    t7 = (uint32_t)(uintptr_t)((KaListBox_KaListBox_SetCursorIndex((struct KaListBox *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t3, (uint32_t *)(uintptr_t)(out_edx)), 0u));
                    t8 = (*out_edx);
                    (KaListBox_SetCursor((unsigned char *)(uintptr_t)(uintptr_t)(self), edi, eax, edx, (pnx_esp - 0x8u), out_eax, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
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
}
