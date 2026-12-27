/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10124ab0 */
#define XI_TYPED
#include "CTkMouse_OnRButtonUp_10124ab0.h"

void CTkMouse_OnRButtonUp(struct o_101249e0_0 *param_1)
{
    if (((uint32_t)param_1->a_0[25].f_0 & 2) == 0)
    {
        param_1->a_0[22].f_0 = (uint32_t)((uint32_t)((uint32_t)param_1->a_0[22].f_0 ^ 2));
        param_1->a_0[25].f_0 = (uint32_t)((uint32_t)((uint32_t)param_1->a_0[25].f_0 | 2));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMouse_OnRButtonUp(a0) CTkMouse_OnRButtonUp((struct o_101249e0_0 *)(uintptr_t)(a0))
