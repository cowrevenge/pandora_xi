/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102295c0 */
#define XI_TYPED
#include "OnKeyDown_OnCreate_return_constant_helper_102295c0.h"

void OnKeyDown_OnCreate_return_constant_helper(uintptr_t param_1, uintptr_t *out_eax)
{
    *out_eax = param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define OnKeyDown_OnCreate_return_constant_helper(a0, a1) OnKeyDown_OnCreate_return_constant_helper((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
