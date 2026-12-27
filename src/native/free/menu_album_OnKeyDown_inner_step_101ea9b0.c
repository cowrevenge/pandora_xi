/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ea9b0 */
#define XI_TYPED
#include "menu_album_OnKeyDown_inner_step_101ea9b0.h"

void menu_album_OnKeyDown_inner_step(struct o_101ea9b0_0 *param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_edx)
{
    *out_eax = param_2;
    *out_edx = (uint32_t)(*out_eax);
    param_1->f_14 = (uint16_t)((short)param_2);
    if (param_2 == 1)
    {
        param_1->f_18 = (uint16_t)0;
    }
    else
    {
        if (param_2 == 2)
        {
            param_1->f_16 = (uint16_t)0;
            return;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_album_OnKeyDown_inner_step(a0, a1, a2, a3) menu_album_OnKeyDown_inner_step((struct o_101ea9b0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
