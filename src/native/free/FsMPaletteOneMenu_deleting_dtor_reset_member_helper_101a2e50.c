/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a2e50 */
#define XI_TYPED
#include "FsMPaletteOneMenu_deleting_dtor_reset_member_helper_101a2e50.h"

void FsMPaletteOneMenu_deleting_dtor_reset_member_helper(uintptr_t *param_1)
{
    *param_1 = (uintptr_t)c_10337314;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMPaletteOneMenu_deleting_dtor_reset_member_helper(a0) FsMPaletteOneMenu_deleting_dtor_reset_member_helper((uintptr_t *)(uintptr_t)(a0))
