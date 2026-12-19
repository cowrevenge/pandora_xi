/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014f4d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkStringDlg_CTkStringDlg_end_text_input_1014f4d0.h"
#include "TextInputFiles_CloseTextInput_101c68a0.h"
#include "XiTextInputManager_textInputManagerOn_101c6870.h"

void CTkStringDlg_CTkStringDlg_end_text_input(struct CTkStringDlg *self, uint32_t in_eax, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    self->field_0x164 = (uint8_t)(1u);
;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    (TextInputFiles_CloseTextInput((XI_GLOBAL(uint32_t, 0x10662da0u)), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t1 = (*out_edx);
    t2 = (self->field_0x160);
    (XiTextInputManager_textInputManagerOn((XI_GLOBAL(uint32_t, 0x10662da0u)), t2, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
}
