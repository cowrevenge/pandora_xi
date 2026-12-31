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
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = (*out_eax);
    uint32_t edx = in_edx;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((KaListBox_OnKeyDown((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, arg2, edx, (pnx_sp0_src - 0x10u), out_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
L_10233e53: ;
    *out_eax = (uint32_t)(int16_t)arg1 - 6u;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t3 = (uint32_t)(uintptr_t)((KaListBoxSubA_do_ClearHelpMes_wrapper((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, edx, (pnx_esp - 0x4u), out_eax, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t4 = (*out_edx);
    *out_edx = t4;
    return t3;
L_10233e5e: ;
    if (xi_ld8(self + (136)) != 0u)
    {
        eax = ((uint32_t)(int16_t)arg1 - 5u & 0xffffff00u) | xi_ld8(self + (136));
        edx = in_edx;
    }
    else
    {
        eax = ((uint32_t)(int16_t)arg1 - 5u & 0xffffff00u) | xi_ld8(self + (136));
        *out_eax = eax;
        *out_edx = in_edx;
        pnx_esp = pnx_sp0_src - 0x4u;
    t5 = (uint32_t)(uintptr_t)((KaListBox_DisableDraw((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (pnx_esp - 0x4u), out_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
        t6 = (*out_edx);
        *out_edx = t6;
    t7 = (uint32_t)(uintptr_t)((KaListBox_DisableDrawScroll((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
        t8 = (*out_edx);
        *out_edx = t8;
        t9 = (KaListBoxSubA_menu_guide_01(arg2 - 1u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), out_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t10 = (*out_edx);
        eax = t9;
        edx = t10;
    }
    *out_edx = edx;
    return eax;
}
