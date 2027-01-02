/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10230d00 */
#define XI_TYPED
#include "KaListBox_KaListBox_do_InitRect_10230d00.h"
#include "KaListBox_SetCursor_10221b90.h"
#include "KaListBox_SetListCnt_10221a80.h"
#include "KaMenuMagicSel_fn_10221900_10221900.h"
#include "quest_window_update_buttons_touch_globals_helper_10087160.h"

void KaListBox_KaListBox_do_InitRect(struct o_10230d00_0 *self, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uint32_t *ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (self->f_8f == 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | self->f_8f;
        *out_eax = (uint32_t)eax;
        *out_edx = in_edx;
        t1 = quest_window_update_buttons_touch_globals_helper();
        t2 = (*out_edx);
        if (((uint8_t)t1) != 0u)
        {
            edx = t2;
            if (self->f_64 == 0)
            {
                eax = (uintptr_t)(&g_1048058c);
                esi = 0u;
            L_10230d2d:;
                if (((*((uint32_t *)eax)) & 0xfffu) != 0u)
                {
                    esi = esi + 1u;
                }
                if ((uintptr_t)(((uint32_t *)eax) + (1)) < (uintptr_t)(&g_104805dc))
                {
                    eax = (uintptr_t)(((uint32_t *)eax) + (1));
                    goto L_10230d2d;
                }
                eax = (uintptr_t)(((uint32_t *)eax) + (1));
                *out_eax = eax;
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    reg_ecx = (uintptr_t)self;
                    t3 = ((XI_AT(-28) KaMenuMagicSel_fn_10221900(0u, esi, 0u, 8u, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
                }
                t4 = (*out_edx);
                (XI_AT(-20) KaListBox_SetListCnt((struct o_10221a80_0 *)self, esi, 0u, reg_edi, t4, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx));
                eax = 0u;
                edx = (uintptr_t)(&g_1048058c);
            L_10230d5f:;
                if (((*((uint32_t *)edx)) & 0xfffu) != 0u)
                {
                    esi = (*((uint32_t *)edx)) & 0xfffu;
                    if (((int32_t)((uint32_t)eax)) >= 0)
                    {
                        if (((int32_t)((uint32_t)eax)) < ((int32_t)self->f_44))
                        {
                            if (((((uint32_t)eax) * 8u) + (uint32_t)self->f_20) != 0u)
                            {
                                ecx = (uint32_t *)XI_NARROW((((uint32_t)eax) * 8u) + (uint32_t)self->f_20);
                                *ecx = (uint32_t)(((uint32_t)esi) + 0xe000u);
                                eax = ((uint32_t)eax) + 1u;
                            }
                        }
                    }
                }
                if ((uintptr_t)(((uint32_t *)edx) + (1)) < (uintptr_t)(&g_104805dc))
                {
                    edx = (uintptr_t)(((uint32_t *)edx) + (1));
                    goto L_10230d5f;
                }
                self->f_8f = (uint8_t)1u;
                (XI_AT(-16) KaListBox_SetCursor((struct o_10221b90_0 *)self, arg1, (*out_eax), (*out_edx), &pnx_callee_eax, out_edx));
            }
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaListBox_KaListBox_do_InitRect(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) KaListBox_KaListBox_do_InitRect((struct o_10230d00_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
