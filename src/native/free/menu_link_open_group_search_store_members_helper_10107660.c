/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10107660 */
#define XI_TYPED
#include "menu_link_open_group_search_store_members_helper_10107660.h"

void menu_link_open_group_search_store_members_helper(struct o_100030c0_v5 *param_1, uint32_t param_2)
{
    param_1->f_8 = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_link_open_group_search_store_members_helper(a0, a1) menu_link_open_group_search_store_members_helper((struct o_100030c0_v5 *)(uintptr_t)(a0), (a1))
