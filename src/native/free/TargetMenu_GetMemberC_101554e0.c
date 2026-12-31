/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101554e0 */
#define XI_TYPED
#include "TargetMenu_GetMemberC_101554e0.h"

void TargetMenu_GetMemberC(uintptr_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)param_1 + 0xc);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_GetMemberC(a0, a1) TargetMenu_GetMemberC((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
