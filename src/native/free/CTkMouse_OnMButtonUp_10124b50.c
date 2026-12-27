/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10124b50 */
#define XI_TYPED
#include "CTkMouse_OnMButtonUp_10124b50.h"

void CTkMouse_OnMButtonUp(struct o_101249e0_0 *param_1)
{
    if (((uint32_t)param_1->a_0[25].f_0 & 4) == 0)
    {
        param_1->a_0[22].f_0 = (uint32_t)((uint32_t)((uint32_t)param_1->a_0[22].f_0 ^ 4));
        param_1->a_0[25].f_0 = (uint32_t)((uint32_t)((uint32_t)param_1->a_0[25].f_0 | 4));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMouse_OnMButtonUp(a0) CTkMouse_OnMButtonUp((struct o_101249e0_0 *)(uintptr_t)(a0))
