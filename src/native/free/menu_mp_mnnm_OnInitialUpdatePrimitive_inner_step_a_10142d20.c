/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10142d20 */
#define XI_TYPED
#include "menu_mp_mnnm_OnInitialUpdatePrimitive_inner_step_a_10142d20.h"

uintptr_t menu_mp_mnnm_OnInitialUpdatePrimitive_inner_step_a(struct o_10142d20_0 *param_1)
{
    param_1->f_8 = 0u;
    param_1->f_4 = 0u;
    param_1->f_c = 0;
    param_1->f_14 = (void *)(intptr_t)(int32_t)0xffffffffu;
    param_1->f_18 = 0xffffffffu;
    param_1->f_1c = 0u;
    param_1->f_0 = (uintptr_t)c_103341a4;
    return (uintptr_t)param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_mp_mnnm_OnInitialUpdatePrimitive_inner_step_a(a0) ((uint32_t)(uintptr_t)menu_mp_mnnm_OnInitialUpdatePrimitive_inner_step_a((struct o_10142d20_0 *)(uintptr_t)(a0)))
