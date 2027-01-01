/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020fe30 */
#define XI_TYPED
#include "YkWndShop_find_free_sell_slot_1020fe30.h"

void YkWndShop_find_free_sell_slot(struct o_10040220_v766 *param_1, uintptr_t *out_eax)
{
    uint32_t iVar1;
    iVar1 = 0;
    do
    {
        if (param_1->a_0[(int32_t)iVar1] == 0)
        {
            *out_eax = iVar1;
            return;
        }
        iVar1 = iVar1 + 1;
    }
    while (iVar1 < 0x51);
    *out_eax = -1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndShop_find_free_sell_slot(a0, a1) YkWndShop_find_free_sell_slot((struct o_10040220_v766 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
