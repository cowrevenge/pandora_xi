/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018b8d0 */
#define XI_TYPED
#include "XiZone_SetCurrentArea_1018b8d0.h"

void XiZone_SetCurrentArea(struct o_1018b8d0_0 *param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    *out_eax = param_2;
    param_1->a_0[112] = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiZone_SetCurrentArea(a0, a1, a2) XiZone_SetCurrentArea((struct o_1018b8d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
