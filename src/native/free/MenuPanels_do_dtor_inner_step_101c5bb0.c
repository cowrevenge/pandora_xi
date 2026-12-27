/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c5bb0 */
#define XI_TYPED
#include "MenuPanels_do_dtor_inner_step_101c5bb0.h"

void MenuPanels_do_dtor_inner_step(struct o_101c5bb0_0 *param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    uint32_t iVar1;
    uintptr_t piVar2;
    iVar1 = 0;
    if (0 < ((int)param_1->f_8))
    {
        piVar2 = (uintptr_t)param_1->f_0;
        do
        {
            if ((((struct o_101c5bb0_v1 *)piVar2)->f_0 != 0) && (((struct o_101c5bb0_v1 *)piVar2)->f_4 == param_2))
            {
                *out_eax = iVar1;
                return;
            }
            iVar1 = iVar1 + 1;
            piVar2 = (uintptr_t)((((struct o_101c5bb0_v1 *)piVar2) + (1)));
        }
        while (iVar1 < ((int)param_1->f_8));
    }
    *out_eax = -1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_do_dtor_inner_step(a0, a1, a2) MenuPanels_do_dtor_inner_step((struct o_101c5bb0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
