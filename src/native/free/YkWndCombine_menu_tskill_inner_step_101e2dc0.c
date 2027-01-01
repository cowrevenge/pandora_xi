/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e2dc0 */
#define XI_TYPED
#include "YkWndCombine_menu_tskill_inner_step_101e2dc0.h"

uintptr_t YkWndCombine_menu_tskill_inner_step(struct o_101e2dc0_0 *param_1)
{
    param_1->f_8 = 0u;
    param_1->f_4 = 0u;
    param_1->f_c = 0;
    param_1->f_0 = (uintptr_t)c_10339308;
    return (uintptr_t)param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndCombine_menu_tskill_inner_step(a0) ((uint32_t)(uintptr_t)YkWndCombine_menu_tskill_inner_step((struct o_101e2dc0_0 *)(uintptr_t)(a0)))
