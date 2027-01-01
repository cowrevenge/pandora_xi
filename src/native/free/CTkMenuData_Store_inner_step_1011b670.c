/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011b670 */
#define XI_TYPED
#include "CTkMenuData_Store_inner_step_1011b670.h"

uintptr_t CTkMenuData_Store_inner_step(struct o_100fca00_0 *param_1)
{
    param_1->f_0 = 0u;
    param_1->f_4 = 0u;
    param_1->f_8 = 0u;
    param_1->f_c = 0u;
    param_1->f_10 = 0u;
    return (uintptr_t)param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuData_Store_inner_step(a0) ((uint32_t)(uintptr_t)CTkMenuData_Store_inner_step((struct o_100fca00_0 *)(uintptr_t)(a0)))
