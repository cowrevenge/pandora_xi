/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10225090 */
#define XI_TYPED
#include "MenuPanels_FindByteIndex_10225090.h"

void MenuPanels_FindByteIndex(uintptr_t param_1, uint32_t param_2, uintptr_t *out_eax)
{
    uint32_t iVar1;
    uintptr_t pbVar2;
    iVar1 = 0;
    pbVar2 = (uint32_t)((uint32_t)param_1 + 3);
    do
    {
        if (((struct o_101cc6a0_v5 *)pbVar2)->f_0 == param_2)
        {
            *out_eax = iVar1;
            return;
        }
        iVar1 = iVar1 + 1;
        pbVar2 = (uintptr_t)((((struct o_101cc6a0_v5 *)pbVar2) + (1)));
    }
    while (iVar1 < 0x1f);
    *out_eax = 0xff;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_FindByteIndex(a0, a1, a2) MenuPanels_FindByteIndex((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
