/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102301b0 */
#define XI_TYPED
#include "menu_menu_quest_01_102301b0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "KaListBox_DisableDrawScroll_10221c50.h"
#include "KaListBox_DisableDraw_10221c30.h"
#include "KaListBox_KaListBox_do_free_buffers_wrapper_10230740.h"
#include "KaListBox_OnKeyDown_10222150.h"

void menu_menu_quest_01(uintptr_t self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    if (((uint32_t)((int16_t)arg1)) == 5u)
    {
        goto L_102301e7;
    }
    if (((uint32_t)((int16_t)arg1)) == 6u)
    {
        goto L_102301d3;
    }
    ((XI_AT(-16) KaListBox_OnKeyDown(self, arg1, arg2, (*out_edx), &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    return;
L_102301d3:;
    t1 = (uintptr_t)((struct o_102301b0_0 *)self)->f_8;
    (XI_AT(-16) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t1, 1u, ((uint32_t)((int16_t)arg1)) - 6u, (*out_edx), &pnx_callee_eax, out_edx));
    return;
L_102301e7:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 5u;
    *out_edx = in_edx;
    t2 = ((XI_AT(-8) KaListBox_DisableDraw((struct o_10221c30_0 *)self, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = KaListBox_DisableDrawScroll((struct o_10221c50_0 *)self, (*out_eax), &reg_ecx, out_edx);
    t5 = (*out_edx);
    *out_edx = t5;
    {
        pnx_callee_eax = (*out_eax);
        t6 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_103869d0), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t7 = (*out_edx);
    if (((uint16_t)arg2) != 1u)
    {
        eax = t6;
        ecx = *((uintptr_t *)&g_10668c78.a_0[0].p_258);
        edx = t7;
        goto L_10230221;
    }
    eax = t6;
    ecx = *((uintptr_t *)&g_10668c78.a_0[0].p_258);
    edx = t7;
    (XI_AT(-12) KaListBox_KaListBox_do_free_buffers_wrapper((struct o_10230740_0 *)ecx, 5u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi));
    return;
L_10230221:;
    (XI_AT(-12) KaListBox_KaListBox_do_free_buffers_wrapper((struct o_10230740_0 *)ecx, 6u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_menu_quest_01(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a8) menu_menu_quest_01((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
