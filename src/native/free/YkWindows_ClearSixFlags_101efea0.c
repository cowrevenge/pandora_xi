/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101efea0 */
#define XI_TYPED
#include "YkWindows_ClearSixFlags_101efea0.h"

void YkWindows_ClearSixFlags(uint32_t param_1)
{
    uintptr_t puVar1;
    uint32_t iVar2;
    puVar1 = (uint32_t)(param_1 + 4);
    iVar2 = 6;
    do
    {
        *((uint8_t *)puVar1) = (uint8_t)0;
        puVar1 = puVar1 + 0xc;
        iVar2 = iVar2 + (-1);
    }
    while (iVar2 != 0);
    return;
}
