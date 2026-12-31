/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101552d0 */
#define XI_TYPED
#include "TargetMenu_GetMember14_101552d0.h"

void TargetMenu_GetMember14(uintptr_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)param_1 + 0x14);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_GetMember14(a0, a1) TargetMenu_GetMember14((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
