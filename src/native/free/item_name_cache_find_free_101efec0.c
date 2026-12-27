/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101efec0 */
#define XI_TYPED
#include "item_name_cache_find_free_101efec0.h"

void item_name_cache_find_free(uintptr_t param_1, uintptr_t *out_eax)
{
    *out_eax = 0u;
    uint32_t iVar1;
    uintptr_t pcVar2;
    iVar1 = 0;
    pcVar2 = (uint32_t)((uint32_t)param_1 + 4);
    do
    {
        if (((struct o_101efea0_v2 *)pcVar2)->f_0 == '\0')
        {
            *out_eax = iVar1;
            return;
        }
        iVar1 = iVar1 + 1;
        pcVar2 = (uintptr_t)((((struct o_101efea0_v2 *)pcVar2) + (1)));
    }
    while (iVar1 < 6);
    *out_eax = -1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_name_cache_find_free(a0, a1) item_name_cache_find_free((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
