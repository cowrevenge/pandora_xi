/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10107910 */
#define XI_TYPED
#include "menu_scmlev_OnKeyDown_inner_step_a_10107910.h"

void menu_scmlev_OnKeyDown_inner_step_a(struct o_101077e0_0 *param_1, uintptr_t *out_eax)
{
    if (((uint32_t)param_1->f_0 & 0x80) == 0)
    {
        *out_eax = 0;
        return;
    }
    param_1->f_0 = (uint32_t)((uint32_t)((uint32_t)param_1->f_0 & 0xffffff7f));
    param_1->f_1c = (uint16_t)0xffff;
    param_1->f_1e = (uint16_t)0xffff;
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_scmlev_OnKeyDown_inner_step_a(a0, a1) menu_scmlev_OnKeyDown_inner_step_a((struct o_101077e0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
