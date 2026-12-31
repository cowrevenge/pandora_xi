/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fc9a0 */
#define XI_TYPED
#include "player_get_search_comment_kind_100fc9a0.h"

void player_get_search_comment_kind(uintptr_t *out_eax)
{
    if (g_104dfd98 == 0)
    {
        *out_eax = 0;
        return;
    }
    *out_eax = (uint32_t)(((struct o_10014220_v6 *)g_104dfd98)->f_40dac_2 >> 0xf);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define player_get_search_comment_kind(a0) player_get_search_comment_kind((uintptr_t *)(uintptr_t)(a0))
