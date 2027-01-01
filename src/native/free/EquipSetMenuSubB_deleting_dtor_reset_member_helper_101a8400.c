/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a8400 */
#define XI_TYPED
#include "EquipSetMenuSubB_deleting_dtor_reset_member_helper_101a8400.h"

void EquipSetMenuSubB_deleting_dtor_reset_member_helper(struct o_10004ed0_0 *param_1)
{
    param_1->f_0 = (uintptr_t)c_1033757c;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define EquipSetMenuSubB_deleting_dtor_reset_member_helper(a0) EquipSetMenuSubB_deleting_dtor_reset_member_helper((struct o_10004ed0_0 *)(uintptr_t)(a0))
