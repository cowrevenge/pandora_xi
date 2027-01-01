/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10233e30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaListBoxSubA_OnKeyDown_10233e30.h"
#include "KaListBoxSubA_do_ClearHelpMes_wrapper_10234080.h"
#include "KaListBoxSubA_menu_guide_01_10233ba0.h"
#include "KaListBox_DisableDrawScroll_10221c50.h"
#include "KaListBox_DisableDraw_10221c30.h"
#include "KaListBox_OnKeyDown_10222150.h"

uint32_t KaListBoxSubA_OnKeyDown(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if ((uint32_t)(int16_t)arg1 == 5u) goto L_10233e5e;
    if ((uint32_t)(int16_t)arg1 == 6u) goto L_10233e53;
    *out_eax = arg2;
    *out_edx = in_edx;
    t1 = (KaListBox_OnKeyDown(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), arg1, arg2, (*out_edx), (pnx_sp0_src - 0x10u), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax);
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
L_10233e53: ;
    *out_eax = (uint32_t)(int16_t)arg1 - 6u;
    *out_edx = in_edx;
    t3 = (KaListBoxSubA_do_ClearHelpMes_wrapper(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_eax), (*out_edx), (pnx_sp0_src - 0x8u), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t4 = (*out_edx);
    *out_edx = t4;
    return t3;
L_10233e5e: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x88u)) != 0u)
    {
        eax = ((uint32_t)(int16_t)arg1 - 5u & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x88u));
        edx = in_edx;
    }
    else
    {
        eax = ((uint32_t)(int16_t)arg1 - 5u & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x88u));
        *out_eax = eax;
        *out_edx = in_edx;
        t5 = (KaListBox_DisableDraw(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (pnx_sp0_src - 0x8u), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax);
        t6 = (*out_edx);
        *out_edx = t6;
        t7 = KaListBox_DisableDrawScroll(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), (*out_eax), (pnx_sp0_src - 0x8u), &reg_ecx, out_edx);
        t8 = (*out_edx);
        *out_edx = t8;
        { pnx_callee_eax = (*out_eax); t9 = (KaListBoxSubA_menu_guide_01(arg2 - 1u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, (pnx_sp0_src - 0xcu), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax); }
        t10 = (*out_edx);
        eax = t9;
        edx = t10;
    }
    *out_edx = edx;
    return eax;
}
