/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019bfa0 */
#define XI_TYPED
#include "ConfigSoftKeyboardMenu_OnKeyDown_call_helper_helper_1019bfa0.h"

void ConfigSoftKeyboardMenu_OnKeyDown_call_helper_helper(struct o_1019bfa0_0 *param_1, uint32_t in_eax, uintptr_t in_edx)
{
    uintptr_t uVar1;
    uVar1 = XI_CALL((uintptr_t)c_100dc080, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    param_1->a_0[10].f_0 = uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ConfigSoftKeyboardMenu_OnKeyDown_call_helper_helper(a0, a1, a2) ConfigSoftKeyboardMenu_OnKeyDown_call_helper_helper((struct o_1019bfa0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2))
