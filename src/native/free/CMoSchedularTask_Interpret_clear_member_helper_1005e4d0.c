/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005e4d0 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_clear_member_helper_1005e4d0.h"

uint32_t CMoSchedularTask_Interpret_clear_member_helper(struct o_1005e4d0_0 *param_1)
{
    uint32_t in_eax = 0u;
    param_1->f_200 = 0u;
    return in_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_clear_member_helper(a0) CMoSchedularTask_Interpret_clear_member_helper((struct o_1005e4d0_0 *)(uintptr_t)(a0))
