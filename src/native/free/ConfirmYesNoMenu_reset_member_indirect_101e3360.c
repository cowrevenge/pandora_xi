/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e3360 */
#define XI_TYPED
#include "ConfirmYesNoMenu_reset_member_indirect_101e3360.h"

void ConfirmYesNoMenu_reset_member_indirect(struct o_10004ed0_0 *param_1)
{
    param_1->f_0 = (uintptr_t)c_10339350;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ConfirmYesNoMenu_reset_member_indirect(a0) ConfirmYesNoMenu_reset_member_indirect((struct o_10004ed0_0 *)(uintptr_t)(a0))
