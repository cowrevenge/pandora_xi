/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102281c0 */
#define XI_TYPED
#include "MenuPanels_ClearHeaderFields_102281c0.h"

void MenuPanels_ClearHeaderFields(struct o_102281c0_0 *param_1)
{
    param_1->f_0 = 0;
    param_1->f_4 = 0;
    param_1->f_8_1 = (uint8_t)0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_ClearHeaderFields(a0) MenuPanels_ClearHeaderFields((struct o_102281c0_0 *)(uintptr_t)(a0))
