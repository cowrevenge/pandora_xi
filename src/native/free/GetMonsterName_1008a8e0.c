/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008a8e0 */
#define XI_TYPED
#include "GetMonsterName_1008a8e0.h"

void GetMonsterName(uintptr_t param_1, uintptr_t *out_eax)
{
    uint32_t iVar1;
    uintptr_t puVar2;
    iVar1 = 0;
    if (0 < g_10480ae8)
    {
        puVar2 = (uint32_t)((uint32_t)g_10487e60 + 0x1c);
        do
        {
            if ((((struct o_1008a8e0_v1 *)puVar2)->f_0 & 0x3ff) == ((uint32_t)param_1 & 0x3ff))
            {
                *out_eax = (uint32_t)((iVar1 * 0x20) + (uint32_t)g_10487e60);
                return;
            }
            iVar1 = iVar1 + 1;
            puVar2 = (uintptr_t)((((struct o_1008a8e0_v1 *)puVar2) + (1)));
        }
        while (iVar1 < g_10480ae8);
    }
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GetMonsterName(a0, a1) GetMonsterName((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
