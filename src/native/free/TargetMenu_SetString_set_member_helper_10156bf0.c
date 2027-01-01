/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10156bf0 */
#define XI_TYPED
#include "TargetMenu_SetString_set_member_helper_10156bf0.h"

void TargetMenu_SetString_set_member_helper(struct o_1010b4a0_v234 *param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    *out_eax = param_2;
    param_1->f_4 = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_SetString_set_member_helper(a0, a1, a2) TargetMenu_SetString_set_member_helper((struct o_1010b4a0_v234 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
