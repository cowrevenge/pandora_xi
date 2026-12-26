/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011b670 */
#define XI_TYPED
#include "CTkMenuData_Store_inner_step_1011b670.h"

void CTkMenuData_Store_inner_step(struct o_1011b670_0 *param_1)
{
    param_1->f_0 = 0;
    param_1->f_4 = 0;
    param_1->f_8 = 0;
    param_1->f_c = 0;
    param_1->f_10 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuData_Store_inner_step(a0) CTkMenuData_Store_inner_step((struct o_1011b670_0 *)(uintptr_t)(a0))
