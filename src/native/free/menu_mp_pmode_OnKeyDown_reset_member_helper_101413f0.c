/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101413f0 */
#define XI_TYPED
#include "menu_mp_pmode_OnKeyDown_reset_member_helper_101413f0.h"

uintptr_t menu_mp_pmode_OnKeyDown_reset_member_helper(struct o_10140fc0_0 *param_1, uintptr_t in_eax)
{
    param_1->f_3c = (uint8_t)1u;
    return in_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_mp_pmode_OnKeyDown_reset_member_helper(a0, a1) ((uint32_t)(uintptr_t)menu_mp_pmode_OnKeyDown_reset_member_helper((struct o_10140fc0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
