/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10138200 */
#define XI_TYPED
#include "CTkFullLog_CTkFullLog_get_max_scroll_10138200.h"

void CTkFullLog_CTkFullLog_get_max_scroll(struct o_10138200_0 *param_1, uintptr_t *out_eax)
{
    {
        *out_eax = (((uint32_t)g_10578158->f_4 - (uint32_t)param_1->f_58) - (uint32_t)param_1->f_20) + 1u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkFullLog_CTkFullLog_get_max_scroll(a0, a1) CTkFullLog_CTkFullLog_get_max_scroll((struct o_10138200_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
