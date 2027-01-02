/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10152fc0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "TargetMenu_ReleaseOne_10152fc0.h"
#include "fn_10312eed_10312eed.h"

void TargetMenu_ReleaseOne(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    if ((*(struct o_10153310_v1909 **)(r_10578548 + ((int32_t)param_1) * XI_BY(4, 8))) != 0)
    {
        (XI_AT(-12) fn_10312eed((void *)(*out_ecx), (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, 0, out_eax, &pnx_callee_ecx, out_edx));
        *(struct o_10153310_v1909 **)(r_10578548 + ((int32_t)param_1) * XI_BY(4, 8)) = 0;
    }
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_ReleaseOne(a0, a1, a2, a3, a4) (XI_SP(a1) TargetMenu_ReleaseOne((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
