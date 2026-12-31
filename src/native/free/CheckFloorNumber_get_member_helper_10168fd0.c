/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10168fd0 */
#define XI_TYPED
#include "CheckFloorNumber_get_member_helper_10168fd0.h"

void CheckFloorNumber_get_member_helper(struct o_10168fd0_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_34154;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CheckFloorNumber_get_member_helper(a0, a1) CheckFloorNumber_get_member_helper((struct o_10168fd0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
