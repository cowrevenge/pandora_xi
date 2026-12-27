/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10118f20 */
#define XI_TYPED
#include "CTkMenuCtrlData_AddPrimitive_10118f20.h"

void CTkMenuCtrlData_AddPrimitive(struct o_10118f20_0 *param_1)
{
    param_1->f_c->f_8 = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_AddPrimitive(a0) CTkMenuCtrlData_AddPrimitive((struct o_10118f20_0 *)(uintptr_t)(a0))
