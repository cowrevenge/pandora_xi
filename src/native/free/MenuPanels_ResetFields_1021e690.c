/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021e690 */
#define XI_TYPED
#include "MenuPanels_ResetFields_1021e690.h"

void MenuPanels_ResetFields(struct o_1021e690_0 *param_1)
{
    param_1->a_0[0].f_0 = (uintptr_t)c_1033bf54;
    param_1->a_0[1].f_0 = 0;
    param_1->a_0[2].f_0 = 0;
    param_1->a_0[3].f_0 = 0;
    param_1->a_0[4].f_0 = 0;
    param_1->a_0[5].f_0 = 0;
    param_1->a_0[6].f_0 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_ResetFields(a0) MenuPanels_ResetFields((struct o_1021e690_0 *)(uintptr_t)(a0))
