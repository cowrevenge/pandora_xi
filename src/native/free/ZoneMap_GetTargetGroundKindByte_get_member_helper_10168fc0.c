/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10168fc0 */
#define XI_TYPED
#include "ZoneMap_GetTargetGroundKindByte_get_member_helper_10168fc0.h"

void ZoneMap_GetTargetGroundKindByte_get_member_helper(struct o_10168fc0_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_34148;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneMap_GetTargetGroundKindByte_get_member_helper(a0, a1) ZoneMap_GetTargetGroundKindByte_get_member_helper((struct o_10168fc0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
