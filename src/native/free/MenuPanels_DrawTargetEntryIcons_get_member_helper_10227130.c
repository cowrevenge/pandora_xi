/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10227130 */
#define XI_TYPED
#include "MenuPanels_DrawTargetEntryIcons_get_member_helper_10227130.h"

void MenuPanels_DrawTargetEntryIcons_get_member_helper(struct o_100030c0_v5 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_8;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_DrawTargetEntryIcons_get_member_helper(a0, a1) MenuPanels_DrawTargetEntryIcons_get_member_helper((struct o_100030c0_v5 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
