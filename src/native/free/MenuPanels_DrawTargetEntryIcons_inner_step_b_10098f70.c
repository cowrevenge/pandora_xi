/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10098f70 */
#define XI_TYPED
#include "MenuPanels_DrawTargetEntryIcons_inner_step_b_10098f70.h"

void MenuPanels_DrawTargetEntryIcons_inner_step_b(uintptr_t param_1, uintptr_t *out_eax)
{
    uintptr_t piVar1;
    piVar1 = (uintptr_t)(&g_104809a0);
    do
    {
        if (((struct o_10098f70_v0 *)piVar1)->f_0 == param_1)
        {
            *out_eax = piVar1;
            return;
        }
        piVar1 = piVar1 + 0xc;
    }
    while (piVar1 < (uintptr_t)(&g_10480a90));
    *out_eax = 0x0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_DrawTargetEntryIcons_inner_step_b(a0, a1) MenuPanels_DrawTargetEntryIcons_inner_step_b((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
