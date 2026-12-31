/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100369d0 */
#define XI_TYPED
#include "YmSoundElem_find_previous_in_list_100369d0.h"

void YmSoundElem_find_previous_in_list(uintptr_t param_1, uintptr_t *out_eax)
{
    uintptr_t iVar1;
    uintptr_t iVar2;
    iVar1 = 0;
    iVar2 = (uintptr_t)(*(&g_104638f5.f_3));
    while (1)
    {
        if (((struct o_100369d0_v0 *)iVar2) == 0)
        {
            *out_eax = 0;
            return;
        }
        if ((uintptr_t)((struct o_100369d0_v0 *)iVar2) == param_1)
        {
            break;
        }
        iVar1 = (uintptr_t)((struct o_100369d0_v0 *)iVar2);
        iVar2 = (uintptr_t)((struct o_100369d0_v0 *)iVar2)->f_194;
    }
    *out_eax = (uintptr_t)((struct o_100369d0_v5 *)iVar1);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSoundElem_find_previous_in_list(a0, a1) YmSoundElem_find_previous_in_list((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
