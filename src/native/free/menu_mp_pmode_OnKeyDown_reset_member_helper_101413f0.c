/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101413f0 */
#define XI_TYPED
#include "menu_mp_pmode_OnKeyDown_reset_member_helper_101413f0.h"

void menu_mp_pmode_OnKeyDown_reset_member_helper(struct o_101413f0_0 *param_1)
{
    param_1->f_3c = (uint8_t)1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_mp_pmode_OnKeyDown_reset_member_helper(a0) menu_mp_pmode_OnKeyDown_reset_member_helper((struct o_101413f0_0 *)(uintptr_t)(a0))
