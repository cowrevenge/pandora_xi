/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e3650 */
#define XI_TYPED
#include "YkWndClinkItem_do_free_lists_shared_step_101e3650.h"

void YkWndClinkItem_do_free_lists_shared_step(uintptr_t *param_1, uintptr_t *out_eax)
{
    uint32_t uVar1;
    uVar1 = 1;
    do
    {
        if (((uint32_t)(*param_1) & (1 << (((uint8_t)uVar1) & 0x1f))) != 0)
        {
            *out_eax = uVar1;
            return;
        }
        uVar1 = uVar1 + 1;
    }
    while (((int)uVar1) < 6);
    *out_eax = (uint32_t)(uVar1 & 0xffffff00);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndClinkItem_do_free_lists_shared_step(a0, a1) YkWndClinkItem_do_free_lists_shared_step((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
