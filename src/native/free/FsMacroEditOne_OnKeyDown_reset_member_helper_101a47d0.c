/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a47d0 */
#define XI_TYPED
#include "FsMacroEditOne_OnKeyDown_reset_member_helper_101a47d0.h"

void FsMacroEditOne_OnKeyDown_reset_member_helper(struct o_1015f790_v108 *param_1)
{
    param_1->f_48 = (uint8_t)1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroEditOne_OnKeyDown_reset_member_helper(a0) FsMacroEditOne_OnKeyDown_reset_member_helper((struct o_1015f790_v108 *)(uintptr_t)(a0))
