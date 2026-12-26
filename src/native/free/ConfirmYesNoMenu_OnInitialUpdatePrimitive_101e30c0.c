/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e30c0 */
#define XI_TYPED
#include "ConfirmYesNoMenu_OnInitialUpdatePrimitive_101e30c0.h"

void ConfirmYesNoMenu_OnInitialUpdatePrimitive(struct o_101e30c0_0 *param_1)
{
    param_1->f_8->f_84 = (uint8_t)0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ConfirmYesNoMenu_OnInitialUpdatePrimitive(a0) ConfirmYesNoMenu_OnInitialUpdatePrimitive((struct o_101e30c0_0 *)(uintptr_t)(a0))
