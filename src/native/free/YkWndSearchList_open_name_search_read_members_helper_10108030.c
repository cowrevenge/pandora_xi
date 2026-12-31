/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10108030 */
#define XI_TYPED
#include "YkWndSearchList_open_name_search_read_members_helper_10108030.h"

void YkWndSearchList_open_name_search_read_members_helper(struct o_10108030_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)(param_1->f_3_1 & 1)));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchList_open_name_search_read_members_helper(a0, a1) YkWndSearchList_open_name_search_read_members_helper((struct o_10108030_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
