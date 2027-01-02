/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102300c0 */
#define XI_TYPED
#include "menu_menu_quest_01_a_102300c0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"
#include "KaListBox_DisableDrawScroll_10221c50.h"
#include "KaListBox_DisableDraw_10221c30.h"
#include "KaListBox_KaListBox_do_free_buffers_wrapper_10230740.h"
#include "KaListBox_OnKeyDown_10222150.h"

void menu_menu_quest_01_a(uintptr_t self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx)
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
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((struct o_102300c0_0 *)self)->f_64 == 0u)
    {
        goto L_10230122;
    }
    eax = ((struct o_102300c0_0 *)self)->f_64;
    if (((uint32_t)eax) != 1u)
    {
        goto L_10230149;
    }
    if (((uint32_t)((int16_t)arg1)) == 5u)
    {
        goto L_102300ee;
    }
    if (((uint32_t)((int16_t)arg1)) == 6u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 6u;
        edx = in_edx;
        goto L_10230139;
    }
    ((XI_AT(-16) KaListBox_OnKeyDown(self, arg1, arg2, (*out_edx), &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    return;
L_102300ee:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 5u;
    *out_edx = in_edx;
    t1 = ((XI_AT(-8) KaListBox_DisableDraw((struct o_10221c30_0 *)self, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = KaListBox_DisableDrawScroll((struct o_10221c50_0 *)self, (*out_eax), &reg_ecx, out_edx);
    t4 = (*out_edx);
    {
        pnx_callee_eax = (*out_eax);
        t5 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_103869d0), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t6 = ((struct o_102300c0_0 *)self)->f_30;
    (XI_AT(-12) KaListBox_KaListBox_do_free_buffers_wrapper((struct o_10230740_0 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_258)), t6, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi));
    return;
L_10230122:;
    if (((uint16_t)arg1) != 6u)
    {
        goto L_10230149;
    }
    *out_eax = g_105781f8;
    *out_edx = in_edx;
    t7 = g_105781f8;
    t8 = KaHelpMes_ResetLoadMes((struct o_10221270_0 *)(t7 + 0x20u), 1u);
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
L_10230139:;
    t10 = (uintptr_t)((struct o_102300c0_0 *)self)->f_8;
    (XI_AT(-16) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t10, 1u, eax, (*out_edx), &pnx_callee_eax, out_edx));
L_10230149:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_menu_quest_01_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a8) menu_menu_quest_01_a((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
