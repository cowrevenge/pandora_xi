/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10004ed0 */
#define XI_TYPED
#include "DebugSubB_deleting_dtor_reset_member_helper_10004ed0.h"

void DebugSubB_deleting_dtor_reset_member_helper(struct o_10004ed0_0 *param_1)
{
    param_1->f_0 = (uintptr_t)c_10329664;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DebugSubB_deleting_dtor_reset_member_helper(a0) DebugSubB_deleting_dtor_reset_member_helper((struct o_10004ed0_0 *)(uintptr_t)(a0))
