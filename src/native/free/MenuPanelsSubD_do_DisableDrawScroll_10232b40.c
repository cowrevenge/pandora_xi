/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10232b40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanelsSubD_do_DisableDrawScroll_10232b40.h"
#include "KaListBox_DisableDrawButton_10221c90.h"
#include "KaListBox_DisableDrawScroll_10221c50.h"
#include "MenuPanelsSubD_do_roe_get_timed_record_id_a_10232770.h"
#include "MenuPanelsSubD_test_global_indirect_10232760.h"

void MenuPanelsSubD_do_DisableDrawScroll(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (MenuPanelsSubD_test_global_indirect(out_eax), (*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        xi_st16(self + (140), (uint16_t)((uint16_t)arg1));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t4 = (KaListBox_DisableDrawScroll(XI_CAST(uint32_t *, ecx), eax, (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t5 = (*out_edx);
        *out_edx = t5;
    t6 = (uint32_t)(uintptr_t)((KaListBox_DisableDrawButton((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (pnx_sp0_src - 0xcu)), 0u));
        t7 = (*out_edx);
        xi_st32(self + (100), (uint32_t)(1u));
        xi_st8(self + (144), (uint8_t)(0u));
        (MenuPanelsSubD_do_roe_get_timed_record_id_a(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), arg1, t6, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_edi, (pnx_sp0_src - 0x10u), out_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    }
    return;
}
