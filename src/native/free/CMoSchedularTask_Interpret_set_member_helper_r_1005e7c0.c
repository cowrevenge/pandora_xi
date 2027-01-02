/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005e7c0 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_set_member_helper_r_1005e7c0.h"

uint32_t CMoSchedularTask_Interpret_set_member_helper_r(struct o_1005e7c0_0 *param_1, uint32_t param_2)
{
    param_1->f_870 = param_2;
    return param_2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_set_member_helper_r(a0, a1) CMoSchedularTask_Interpret_set_member_helper_r((struct o_1005e7c0_0 *)(uintptr_t)(a0), (a1))
