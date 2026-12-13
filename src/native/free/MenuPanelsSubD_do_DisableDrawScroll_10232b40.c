/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10232b40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanelsSubD_do_DisableDrawScroll_10232b40.h"
#include "KaListBox_DisableDrawButton_10221c90.h"
#include "KaListBox_DisableDrawScroll_10221c50.h"
#include "MenuPanelsSubD_test_global_indirect_10232760.h"

void MenuPanelsSubD_do_DisableDrawScroll(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (MenuPanelsSubD_test_global_indirect(in_eax, &pnx_callee_eax), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    if ((uint8_t)t1 != 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        xi_st16(self + (140), (uint16_t)((uint16_t)arg1));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
        t4 = (KaListBox_DisableDrawScroll(XI_CAST(uint32_t *, ecx), eax, ecx, edx), 0u);
        t5 = machine_edx;
        *out_edx = t5;
    t6 = (uint32_t)(uintptr_t)((KaListBox_DisableDrawButton((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))), 0u));
        t7 = machine_edx;
        xi_st32(self + (100), (uint32_t)(1u));
        xi_st8(self + (144), (uint8_t)(0u));
        ((uint32_t (*)(uint32_t))(uintptr_t)0x10232770u)(arg1);
    }
    return;
}
