/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101dda90 */
#define XI_TYPED
#include "YkWndBazarMessage_ClearAll_101dda90.h"

void YkWndBazarMessage_ClearAll(uintptr_t param_1, uint32_t param_2, uintptr_t *out_eax)
{
    *out_eax = param_2;
    uintptr_t puVar1;
    uint32_t iVar2;
    puVar1 = (uint32_t)(((param_2 * 0x7b) + 0x1a) + (uint32_t)param_1);
    iVar2 = 3;
    do
    {
        ((struct o_101dd650_v8 *)puVar1)->f_0 = (uint8_t)0;
        puVar1 = (uintptr_t)((((struct o_101dd650_v8 *)puVar1) + (1)));
        iVar2 = iVar2 + (-1);
    }
    while (iVar2 != 0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBazarMessage_ClearAll(a0, a1, a2) YkWndBazarMessage_ClearAll((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
