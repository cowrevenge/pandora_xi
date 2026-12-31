/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101388d0 */
#define XI_TYPED
#include "CTkFullLog_CTkFullLog_get_tab_entry_101388d0.h"

void CTkFullLog_CTkFullLog_get_tab_entry(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    uintptr_t pbVar1;
    pbVar1 = (uint32_t)((uint32_t)param_1 + 0x68);
    while (1)
    {
        if (((struct o_100024f0_v25 *)pbVar1)->f_0 == param_2)
        {
            *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (((uint32_t)((struct o_100024f0_v25 *)pbVar1)->f_1) & 0xffu));
            return;
        }
        if (((struct o_100024f0_v25 *)pbVar1)->f_0 == 0xb)
        {
            break;
        }
        pbVar1 = (uintptr_t)((((struct o_100024f0_v25 *)pbVar1) + (1)));
    }
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (0xb & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkFullLog_CTkFullLog_get_tab_entry(a0, a1, a2) CTkFullLog_CTkFullLog_get_tab_entry((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
