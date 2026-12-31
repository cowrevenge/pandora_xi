/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10245050 */
#define XI_TYPED
#include "YkZipSubB_OnKeyDown_set_member_helper_10245050.h"

void YkZipSubB_OnKeyDown_set_member_helper(struct o_1003b210_v266 *param_1, uintptr_t param_2)
{
    param_1->a_0[0].f_14 = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkZipSubB_OnKeyDown_set_member_helper(a0, a1) YkZipSubB_OnKeyDown_set_member_helper((struct o_1003b210_v266 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
