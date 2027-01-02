/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10233e30 */
#define XI_TYPED
#include "KaListBoxSubA_OnKeyDown_10233e30.h"
#include "KaListBoxSubA_do_ClearHelpMes_wrapper_10234080.h"
#include "KaListBoxSubA_menu_guide_01_10233ba0.h"
#include "KaListBox_DisableDrawScroll_10221c50.h"
#include "KaListBox_DisableDraw_10221c30.h"
#include "KaListBox_OnKeyDown_10222150.h"

uintptr_t KaListBoxSubA_OnKeyDown(uintptr_t self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = self;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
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
    if (((uint32_t)((int16_t)arg1)) == 5u)
    {
        goto L_10233e5e;
    }
    if (((uint32_t)((int16_t)arg1)) == 6u)
    {
        goto L_10233e53;
    }
    *out_eax = arg2;
    *out_edx = in_edx;
    t1 = ((XI_AT(-16) KaListBox_OnKeyDown(self, arg1, arg2, (*out_edx), &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
L_10233e53:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 6u;
    *out_edx = in_edx;
    t3 = ((XI_AT(-8) KaListBoxSubA_do_ClearHelpMes_wrapper((struct o_102041d0_v600 *)self, (*out_eax), (*out_edx), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t4 = (*out_edx);
    *out_edx = t4;
    return t3;
L_10233e5e:;
    if (((struct o_10233e30_0 *)self)->f_88 != 0u)
    {
        eax = ((((uint32_t)((int16_t)arg1)) - 5u) & 0xffffff00u) | ((struct o_10233e30_0 *)self)->f_88;
        edx = in_edx;
    }
    else
    {
        eax = ((((uint32_t)((int16_t)arg1)) - 5u) & 0xffffff00u) | ((struct o_10233e30_0 *)self)->f_88;
        *out_eax = (uint32_t)eax;
        *out_edx = in_edx;
        t5 = ((XI_AT(-8) KaListBox_DisableDraw((struct o_10221c30_0 *)self, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
        t6 = (*out_edx);
        *out_edx = t6;
        t7 = KaListBox_DisableDrawScroll((struct o_10221c50_0 *)self, (*out_eax), &reg_ecx, out_edx);
        t8 = (*out_edx);
        *out_edx = t8;
        {
            pnx_callee_eax = (*out_eax);
            t9 = ((XI_AT(-12) KaListBoxSubA_menu_guide_01((uint32_t)arg2 - 1u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
        }
        t10 = (*out_edx);
        eax = t9;
        edx = t10;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaListBoxSubA_OnKeyDown(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) KaListBoxSubA_OnKeyDown((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
