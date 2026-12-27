/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102306e0 */
#define XI_TYPED
#include "MenuPanelsSubD_wraps_SetButtonStatus_inner_step_102306e0.h"

void MenuPanelsSubD_wraps_SetButtonStatus_inner_step(struct o_102306e0_0 *param_1, uintptr_t *out_eax)
{
    if ((param_1->f_8 == 0) || (param_1->f_a == 0))
    {
        *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (0 & 0xffu));
        return;
    }
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (1 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubD_wraps_SetButtonStatus_inner_step(a0, a1) MenuPanelsSubD_wraps_SetButtonStatus_inner_step((struct o_102306e0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
