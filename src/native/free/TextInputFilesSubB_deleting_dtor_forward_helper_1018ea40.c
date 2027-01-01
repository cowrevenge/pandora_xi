/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018ea40 */
#define XI_TYPED
#include "TextInputFilesSubB_deleting_dtor_forward_helper_1018ea40.h"
#include "TextInputFilesSubA_do_setBlockMode_1018eaa0.h"

uintptr_t TextInputFilesSubB_deleting_dtor_forward_helper(struct o_10004ed0_0 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    param_1->f_0 = (uintptr_t)c_103368cc;
    return ((XI_AT(0) TextInputFilesSubA_do_setBlockMode((struct o_1018e9f0_0 *)((struct o_1018e9d0_0 *)(*out_ecx)), 0u, (uint32_t)(*out_edx), 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), pnx_callee_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFilesSubB_deleting_dtor_forward_helper(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) TextInputFilesSubB_deleting_dtor_forward_helper((struct o_10004ed0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
