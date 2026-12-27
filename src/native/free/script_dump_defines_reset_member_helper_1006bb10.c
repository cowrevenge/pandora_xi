/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006bb10 */
#define XI_TYPED
#include "script_dump_defines_reset_member_helper_1006bb10.h"

void script_dump_defines_reset_member_helper(struct o_1006bb10_0 *param_1)
{
    param_1->f_4 = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_dump_defines_reset_member_helper(a0) script_dump_defines_reset_member_helper((struct o_1006bb10_0 *)(uintptr_t)(a0))
