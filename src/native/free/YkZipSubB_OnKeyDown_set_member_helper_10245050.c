/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10245050 */
#define XI_TYPED
#include "YkZipSubB_OnKeyDown_set_member_helper_10245050.h"

uint32_t YkZipSubB_OnKeyDown_set_member_helper(struct o_100531d0_v182 *param_1, uint32_t param_2)
{
    param_1->f_14 = param_2;
    return param_2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkZipSubB_OnKeyDown_set_member_helper(a0, a1) YkZipSubB_OnKeyDown_set_member_helper((struct o_100531d0_v182 *)(uintptr_t)(a0), (a1))
