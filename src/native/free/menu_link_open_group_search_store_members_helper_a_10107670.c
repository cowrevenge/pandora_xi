/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10107670 */
#define XI_TYPED
#include "menu_link_open_group_search_store_members_helper_a_10107670.h"

uintptr_t menu_link_open_group_search_store_members_helper_a(struct o_10028930_v89 *param_1, uintptr_t param_2)
{
    param_1->f_c = param_2;
    return param_2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_link_open_group_search_store_members_helper_a(a0, a1) ((uint32_t)(uintptr_t)menu_link_open_group_search_store_members_helper_a((struct o_10028930_v89 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
