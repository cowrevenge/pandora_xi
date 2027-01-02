/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c60c0 */
#define XI_TYPED
#include "XiTextInputContext_fn_101c60c0_101c60c0.h"
#include "XiTextInputContext_fn_101c5ec0_101c5ec0.h"

void XiTextInputContext_fn_101c60c0(struct o_101c60c0_0 *param_1, uintptr_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t uVar1;
    uVar1 = (XI_AT(-8) XiTextInputContext_fn_101c5ec0((struct o_101c5ec0_0 *)param_1, 0u, &pnx_callee_eax));
    param_1->f_39c = uVar1;
    param_1->f_694 = (uint8_t)0;
    param_1->f_6a0 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiTextInputContext_fn_101c60c0(a0, a1, a2, a3) (XI_SP(a2) XiTextInputContext_fn_101c60c0((struct o_101c60c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
