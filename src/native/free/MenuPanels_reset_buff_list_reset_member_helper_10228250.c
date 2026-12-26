/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10228250 */
#define XI_TYPED
#include "MenuPanels_reset_buff_list_reset_member_helper_10228250.h"

void MenuPanels_reset_buff_list_reset_member_helper(struct o_10228250_0 *param_1)
{
    param_1->f_4 = (uint8_t)1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_reset_buff_list_reset_member_helper(a0) MenuPanels_reset_buff_list_reset_member_helper((struct o_10228250_0 *)(uintptr_t)(a0))
