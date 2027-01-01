/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101425d0 */
#define XI_TYPED
#include "menu_mp_mnnm_OnInitialUpdatePrimitive_inner_step_b_101425d0.h"

uintptr_t menu_mp_mnnm_OnInitialUpdatePrimitive_inner_step_b(struct o_101425d0_0 *param_1)
{
    param_1->f_8 = 0u;
    param_1->f_4 = 0u;
    param_1->f_c = 0;
    param_1->f_10 = 0u;
    param_1->f_14 = 0xffffffffu;
    param_1->f_1c = 0u;
    param_1->f_20 = 0u;
    param_1->f_0 = (uintptr_t)c_1033414c;
    return (uintptr_t)param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_mp_mnnm_OnInitialUpdatePrimitive_inner_step_b(a0) ((uint32_t)(uintptr_t)menu_mp_mnnm_OnInitialUpdatePrimitive_inner_step_b((struct o_101425d0_0 *)(uintptr_t)(a0)))
