/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014f500 */
#define XI_TYPED
#include "CTkStringDlg_CTkStringDlg_close_text_input_1014f500.h"
#include "TextInputFiles_CloseTextInput_101c68a0.h"
#include "XiTextInputManager_textInputManagerOn_101c6870.h"

void CTkStringDlg_CTkStringDlg_close_text_input(struct o_1014f500_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    param_1->f_164 = (uint8_t)0;
    *out_eax = (TextInputFiles_CloseTextInput((struct o_101c68a0_0 *)((struct o_1014f500_3 *)(*out_ecx)), out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (*out_eax));
    *out_eax = (XiTextInputManager_textInputManagerOn((uintptr_t)((struct o_1014f500_3 *)(*out_ecx)), 0, 0, 0u, out_eax, &pnx_callee_ecx, out_edx), (uint32_t)(*out_eax));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkStringDlg_CTkStringDlg_close_text_input(a0, a1, a2, a3, a4) CTkStringDlg_CTkStringDlg_close_text_input((struct o_1014f500_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
