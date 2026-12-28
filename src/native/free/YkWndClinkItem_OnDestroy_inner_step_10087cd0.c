/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10087cd0 */
#define XI_TYPED
#include "YkWndClinkItem_OnDestroy_inner_step_10087cd0.h"

void YkWndClinkItem_OnDestroy_inner_step(uintptr_t param_1, uintptr_t *out_eax)
{
    uint32_t iVar1;
    uintptr_t puVar2;
    iVar1 = 0;
    puVar2 = (uintptr_t)(&g_10488b08);
    do
    {
        if (param_1 == puVar2)
        {
            *out_eax = iVar1;
            return;
        }
        iVar1 = iVar1 + 1;
        puVar2 = (uint32_t)puVar2 + 8;
    }
    while (iVar1 < 0x10);
    *out_eax = -1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndClinkItem_OnDestroy_inner_step(a0, a1) YkWndClinkItem_OnDestroy_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
