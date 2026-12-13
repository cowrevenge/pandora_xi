/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014f4d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkStringDlg_CTkStringDlg_end_text_input_1014f4d0.h"
#include "XiTextInputManager_textInputManagerOn_101c6870.h"

void CTkStringDlg_CTkStringDlg_end_text_input(struct CTkStringDlg *self, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    self->field_0x164 = (uint8_t)(1u);
;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    ((uint32_t (*)(void))(uintptr_t)0x101c68a0u)();
    t1 = machine_edx;
    t2 = (self->field_0x160);
    (XiTextInputManager_textInputManagerOn((XI_GLOBAL(uint32_t, 0x10662da0u)), t2, 0u, (XI_GLOBAL(uint32_t, 0x10662da0u)), 0u, &pnx_callee_eax), 0u);
    return;
}
