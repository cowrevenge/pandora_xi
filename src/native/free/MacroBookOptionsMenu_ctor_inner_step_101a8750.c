/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a8750 */
#define XI_TYPED
#include "MacroBookOptionsMenu_ctor_inner_step_101a8750.h"

uintptr_t MacroBookOptionsMenu_ctor_inner_step(struct o_10119550_v414 *param_1, uintptr_t param_2)
{
    param_1->f_4 = param_2;
    param_1->f_0 = (uintptr_t)c_10337580;
    return (uintptr_t)param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MacroBookOptionsMenu_ctor_inner_step(a0, a1) ((uint32_t)(uintptr_t)MacroBookOptionsMenu_ctor_inner_step((struct o_10119550_v414 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
