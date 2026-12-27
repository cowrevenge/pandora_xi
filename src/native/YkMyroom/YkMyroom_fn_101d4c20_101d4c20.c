/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d4c20 */
#define XI_TYPED
#include "YkMyroom_fn_101d4c20_101d4c20.h"

void YkMyroom_fn_101d4c20(uint16_t *param_1, uintptr_t *out_eax)
{
    uint32_t iVar1;
    uint32_t iVar2;
    uintptr_t puVar3;
    uintptr_t puVar4;
    iVar1 = 0;
    puVar4 = (uintptr_t)(&g_103383d8);
    do
    {
        iVar2 = 0;
        puVar3 = (uintptr_t)((struct o_101d4c20_v0 *)puVar4);
        do
        {
            if ((*((uint32_t *)puVar3)) == 0)
            {
                break;
            }
            if ((*((uint32_t *)puVar3)) == ((uint32_t)(*param_1)))
            {
                *out_eax = (uint32_t)((iVar1 * 0x20) + iVar2);
                return;
            }
            iVar2 = iVar2 + 1;
            puVar3 = (uintptr_t)(((uint32_t *)puVar3) + (1));
        }
        while (iVar2 < 0x20);
        puVar4 = (uintptr_t)((((struct o_101d4c20_v0 *)puVar4) + (1)));
        iVar1 = iVar1 + 1;
        if ((uintptr_t)(&g_1033845b) < puVar4)
        {
            *out_eax = (uint32_t)(((((uint32_t)((short)(iVar1 >> 0x10))) & 0xffffu) << 16) | (0xffff & 0xffffu));
            return;
        }
    }
    while (1);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_fn_101d4c20(a0, a1) YkMyroom_fn_101d4c20((uint16_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
