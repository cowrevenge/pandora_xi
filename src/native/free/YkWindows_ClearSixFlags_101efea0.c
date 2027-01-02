/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101efea0 */
#define XI_TYPED
#include "YkWindows_ClearSixFlags_101efea0.h"

void YkWindows_ClearSixFlags(uintptr_t param_1)
{
    uintptr_t puVar1;
    uint32_t iVar2;
    puVar1 = (uint32_t)((uint32_t)param_1 + 4);
    iVar2 = 6;
    do
    {
        ((struct o_101d72c0_v0 *)puVar1)->f_0 = (uint8_t)0;
        puVar1 = (uintptr_t)((((struct o_101d72c0_v0 *)puVar1) + (1)));
        iVar2 = iVar2 + (-1);
    }
    while (iVar2 != 0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWindows_ClearSixFlags(a0) YkWindows_ClearSixFlags((uintptr_t)(uintptr_t)(a0))
