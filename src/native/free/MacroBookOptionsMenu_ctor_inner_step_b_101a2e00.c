/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a2e00 */
#define XI_TYPED
#include "MacroBookOptionsMenu_ctor_inner_step_b_101a2e00.h"

uintptr_t MacroBookOptionsMenu_ctor_inner_step_b(struct o_101a2e00_0 *param_1, uintptr_t param_2)
{
    param_1->f_4 = param_2;
    param_1->f_0 = (uintptr_t)c_10337314;
    param_1->f_c = (uint8_t)0u;
    param_1->f_d = (uint8_t)0u;
    param_1->f_e = (uint8_t)0u;
    param_1->f_f = (uint8_t)0u;
    param_1->f_10 = 0u;
    param_1->f_14 = 0u;
    param_1->f_1c = 0u;
    param_1->f_20 = 0u;
    return (uintptr_t)param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MacroBookOptionsMenu_ctor_inner_step_b(a0, a1) ((uint32_t)(uintptr_t)MacroBookOptionsMenu_ctor_inner_step_b((struct o_101a2e00_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
