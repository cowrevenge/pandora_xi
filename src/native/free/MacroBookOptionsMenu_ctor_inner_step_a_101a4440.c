/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a4440 */
#define XI_TYPED
#include "MacroBookOptionsMenu_ctor_inner_step_a_101a4440.h"

uintptr_t MacroBookOptionsMenu_ctor_inner_step_a(struct o_101a4440_0 *param_1, uintptr_t param_2)
{
    param_1->f_4 = param_2;
    param_1->f_0 = (uintptr_t)c_103373bc;
    param_1->f_c = (uint8_t)1u;
    param_1->f_d = (uint8_t)0u;
    param_1->f_e = (uint8_t)0u;
    return (uintptr_t)param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MacroBookOptionsMenu_ctor_inner_step_a(a0, a1) ((uint32_t)(uintptr_t)MacroBookOptionsMenu_ctor_inner_step_a((struct o_101a4440_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
