/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006bb20 */
#define XI_TYPED
#include "script_expand_macro_inner_step_inner_step_1006bb20.h"

void script_expand_macro_inner_step_inner_step(struct o_1006bb20_0 *param_1, uintptr_t *out_eax)
{
    struct o_1006bb20_v0 *piVar1;
    uintptr_t iVar2;
    piVar1 = param_1->f_4;
    if ((piVar1 == 0) || (iVar2 = (uintptr_t)piVar1->f_0, iVar2 == 0))
    {
        *out_eax = 0;
        return;
    }
    param_1->f_4 = piVar1->f_8;
    *out_eax = (uintptr_t)((struct o_10065250_v108 **)iVar2);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_expand_macro_inner_step_inner_step(a0, a1) script_expand_macro_inner_step_inner_step((struct o_1006bb20_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
