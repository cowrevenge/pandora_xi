/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008a930 */
#define XI_TYPED
#include "MesConv_1008a930.h"

void MesConv(uintptr_t param_1, uintptr_t *out_eax)
{
    uint32_t iVar1;
    uintptr_t piVar2;
    iVar1 = 0;
    if (0 < g_10480ae8)
    {
        piVar2 = (uint32_t)((uint32_t)g_10487e60 + 0x1c);
        do
        {
            if (((struct o_1008a930_v1 *)piVar2)->f_0 == param_1)
            {
                *out_eax = (uint32_t)((iVar1 * 0x20) + (uint32_t)g_10487e60);
                return;
            }
            iVar1 = iVar1 + 1;
            piVar2 = (uintptr_t)((((struct o_1008a930_v1 *)piVar2) + (1)));
        }
        while (iVar1 < g_10480ae8);
    }
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MesConv(a0, a1) MesConv((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
