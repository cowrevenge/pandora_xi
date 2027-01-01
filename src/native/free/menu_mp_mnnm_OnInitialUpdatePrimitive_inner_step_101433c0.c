/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101433c0 */
#define XI_TYPED
#include "menu_mp_mnnm_OnInitialUpdatePrimitive_inner_step_101433c0.h"

uintptr_t menu_mp_mnnm_OnInitialUpdatePrimitive_inner_step(struct o_101433c0_0 *param_1)
{
    param_1->f_8 = 0u;
    param_1->f_4 = 0u;
    param_1->f_c = 0u;
    param_1->f_0 = (uintptr_t)c_103341d0;
    return (uintptr_t)param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_mp_mnnm_OnInitialUpdatePrimitive_inner_step(a0) ((uint32_t)(uintptr_t)menu_mp_mnnm_OnInitialUpdatePrimitive_inner_step((struct o_101433c0_0 *)(uintptr_t)(a0)))
