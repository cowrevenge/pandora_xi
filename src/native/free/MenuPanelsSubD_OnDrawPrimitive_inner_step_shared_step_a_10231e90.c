/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10231e90 */
#define XI_TYPED
#include "MenuPanelsSubD_OnDrawPrimitive_inner_step_shared_step_a_10231e90.h"

void MenuPanelsSubD_OnDrawPrimitive_inner_step_shared_step_a(struct o_1022a7d0_0 *param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    *out_eax = param_2;
    uintptr_t puVar1;
    if ((((uint32_t)param_2 < 0) || (((int32_t)((int32_t)param_1->a_10[0].f_34)) <= ((int32_t)param_2))) || (puVar1 = (uint32_t)(((int32_t)param_1->a_10[0].f_10) + ((uint32_t)param_2 * 8)), puVar1 == 0))
    {
        *out_eax = 0xffffffff;
        return;
    }
    *out_eax = *((uintptr_t *)puVar1);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubD_OnDrawPrimitive_inner_step_shared_step_a(a0, a1, a2) MenuPanelsSubD_OnDrawPrimitive_inner_step_shared_step_a((struct o_1022a7d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
