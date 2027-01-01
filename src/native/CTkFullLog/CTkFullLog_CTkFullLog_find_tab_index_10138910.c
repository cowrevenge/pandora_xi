/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10138910 */
#define XI_TYPED
#include "CTkFullLog_CTkFullLog_find_tab_index_10138910.h"

void CTkFullLog_CTkFullLog_find_tab_index(struct o_10138910_0 *param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    uintptr_t pbVar1;
    uint32_t iVar2;
    uint32_t iVar3;
    iVar2 = 0;
    pbVar1 = (uintptr_t)(&param_1->a_68[0]);
    while (1)
    {
        if (((struct o_10138910_v1 *)pbVar1)->f_0 == param_2)
        {
            iVar3 = iVar2 + 1;
            if (param_1->a_6a[(int32_t)iVar2].f_0 == '\v')
            {
                iVar3 = 0;
            }
            *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (((uint32_t)param_1->a_68[(int32_t)iVar3].f_0) & 0xffu));
            return;
        }
        if (((struct o_10138910_v1 *)pbVar1)->f_0 == 0xb)
        {
            break;
        }
        iVar2 = iVar2 + 1;
        pbVar1 = (uintptr_t)((((struct o_10138910_v1 *)pbVar1) + (1)));
    }
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (0xb & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkFullLog_CTkFullLog_find_tab_index(a0, a1, a2) CTkFullLog_CTkFullLog_find_tab_index((struct o_10138910_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
