/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014f4d0 */
#define XI_TYPED
#include "CTkStringDlg_CTkStringDlg_end_text_input_1014f4d0.h"
#include "TextInputFiles_CloseTextInput_101c68a0.h"
#include "XiTextInputManager_textInputManagerOn_101c6870.h"

void CTkStringDlg_CTkStringDlg_end_text_input(struct o_1014f4d0_0 *self, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t t1;
    uintptr_t t2;
    self->f_164 = (uint8_t)1u;
    ((XI_AT(-8) TextInputFiles_CloseTextInput((struct o_101c68a0_0 *)g_10662da0, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t1 = (*out_edx);
    t2 = self->f_160;
    ((XI_AT(-12) XiTextInputManager_textInputManagerOn((struct o_101c6870_0 *)g_10662da0, (struct o_101c6870_1 *)t2, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkStringDlg_CTkStringDlg_end_text_input(a0, a1, a2, a3, a4) (XI_SP(a3) CTkStringDlg_CTkStringDlg_end_text_input((struct o_1014f4d0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4)))
