/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101eff80 */
#define XI_TYPED
#include "item_name_cache_expire_101eff80.h"

void item_name_cache_expire(uintptr_t param_1, uintptr_t in_eax, uintptr_t in_ecx, uintptr_t in_edx)
{
    uintptr_t iVar1;
    uint32_t iVar2;
    iVar2 = 6;
    do
    {
        iVar1 = XI_CALL((uintptr_t)c_100dc080, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
        if (1 < ((uint32_t)((uint32_t)iVar1 - ((int32_t)((struct o_101eff80_v2 *)param_1)->f_0))))
        {
            ((struct o_101eff80_v2 *)param_1)->f_4 = (uint8_t)0;
        }
        param_1 = (uintptr_t)((((struct o_101eff80_v2 *)param_1) + (1)));
        iVar2 = iVar2 + (-1);
    }
    while (iVar2 != 0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_name_cache_expire(a0, a1, a2, a3) item_name_cache_expire((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3))
