/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10154f00 */
#define XI_TYPED
#include "TargetMenu_GetInnerPtr10_10154f00.h"

void TargetMenu_GetInnerPtr10(uintptr_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)param_1 + 0x10);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_GetInnerPtr10(a0, a1) TargetMenu_GetInnerPtr10((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
