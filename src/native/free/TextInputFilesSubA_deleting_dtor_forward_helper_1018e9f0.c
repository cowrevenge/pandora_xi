/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018e9f0 */
#define XI_TYPED
#include "TextInputFilesSubA_deleting_dtor_forward_helper_1018e9f0.h"
#include "TextInputFilesSubA_do_setBlockMode_1018eaa0.h"

void TextInputFilesSubA_deleting_dtor_forward_helper(struct o_1018e9f0_0 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uintptr_t in_edx = in0_edx;
    param_1->f_0 = (uintptr_t)c_103368c8;
    reg_eax = ((XI_AT(0) TextInputFilesSubA_do_setBlockMode(param_1, reg_ebx, (uint32_t)in_edx, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFilesSubA_deleting_dtor_forward_helper(a0, a1, a2, a3, a4) (XI_SP(a2) TextInputFilesSubA_deleting_dtor_forward_helper((struct o_1018e9f0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
