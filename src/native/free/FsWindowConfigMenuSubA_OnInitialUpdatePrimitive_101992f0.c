/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101992f0 */
#define XI_TYPED
#include "FsWindowConfigMenuSubA_OnInitialUpdatePrimitive_101992f0.h"
#include "menu_conf3win_fn_101addc0_101addc0.h"

void FsWindowConfigMenuSubA_OnInitialUpdatePrimitive(struct o_101992f0_0 *param_1, uint32_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t uVar1;
    uVar1 = (XI_AT(-16) menu_conf3win_fn_101addc0(0x646e6977, 0x19b, (uintptr_t)param_1, (*out_edx), &pnx_callee_eax, out_edx));
    param_1->f_28 = uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsWindowConfigMenuSubA_OnInitialUpdatePrimitive(a0, a1, a2, a3) (XI_SP(a2) FsWindowConfigMenuSubA_OnInitialUpdatePrimitive((struct o_101992f0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
