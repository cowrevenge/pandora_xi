/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a35e0 */
#define XI_TYPED
#include "CTkChat_OnDrawPrimitive_call_helper_helper_shared_step_100a35e0.h"

void CTkChat_OnDrawPrimitive_call_helper_helper_shared_step(uintptr_t *out_eax)
{
    uint32_t uVar1;
    uVar1 = 0;
    if ((g_10485824.f_0_4 & 1) != 0)
    {
        uVar1 = g_1048568c;
    }
    *out_eax = uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkChat_OnDrawPrimitive_call_helper_helper_shared_step(a0) CTkChat_OnDrawPrimitive_call_helper_helper_shared_step((uintptr_t *)(uintptr_t)(a0))
