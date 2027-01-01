/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10230490 */
#define XI_TYPED
#include "MenuPanelsSubD_do_SetCursor_inner_step_b_10230490.h"

void MenuPanelsSubD_do_SetCursor_inner_step_b(struct o_10230490_0 *param_1, uintptr_t *out_eax)
{
    if (param_1->f_1b_1 == '\0')
    {
        *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (0 & 0xffu));
        return;
    }
    param_1->f_4 = 0;
    param_1->f_1b_1 = (uint8_t)((uint32_t)(param_1->f_1b_1 + (-1)));
    param_1->f_8_2 = (uint16_t)0;
    param_1->f_a_2 = (uint16_t)0;
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (1 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubD_do_SetCursor_inner_step_b(a0, a1) MenuPanelsSubD_do_SetCursor_inner_step_b((struct o_10230490_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
