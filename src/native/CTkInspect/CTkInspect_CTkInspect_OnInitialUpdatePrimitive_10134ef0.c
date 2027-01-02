/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10134ef0 */
#define XI_TYPED
#include "CTkInspect_CTkInspect_OnInitialUpdatePrimitive_10134ef0.h"

void CTkInspect_CTkInspect_OnInitialUpdatePrimitive(struct o_10134ef0_0 *param_1)
{
    param_1->a_0[0].f_4_1 = (uint8_t)0;
    param_1->a_0[0].f_5_1 = (uint8_t)0;
    param_1->a_0[0].f_8 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInspect_CTkInspect_OnInitialUpdatePrimitive(a0) CTkInspect_CTkInspect_OnInitialUpdatePrimitive((struct o_10134ef0_0 *)(uintptr_t)(a0))
