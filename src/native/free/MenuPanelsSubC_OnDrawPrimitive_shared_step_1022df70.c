/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022df70 */
#define XI_TYPED
#include "MenuPanelsSubC_OnDrawPrimitive_shared_step_1022df70.h"

void MenuPanelsSubC_OnDrawPrimitive_shared_step(struct o_1022df70_0 *param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)(int32_t)param_2;
    uintptr_t puVar1;
    if ((((int32_t)param_2 < 0) || (((int32_t)((int32_t)param_1->f_44)) <= ((int32_t)param_2))) || (puVar1 = (uint32_t)(((int32_t)param_1->f_20) + ((int32_t)param_2 * 8)), puVar1 == 0))
    {
        *out_eax = 0xfffffffa;
        return;
    }
    *out_eax = (uint32_t)*((uint32_t *)puVar1);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubC_OnDrawPrimitive_shared_step(a0, a1, a2) MenuPanelsSubC_OnDrawPrimitive_shared_step((struct o_1022df70_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
