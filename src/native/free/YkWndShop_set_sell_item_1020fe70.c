/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020fe70 */
#define XI_TYPED
#include "YkWndShop_set_sell_item_1020fe70.h"
#include "YkWndShop_find_free_sell_slot_1020fe30.h"

void YkWndShop_set_sell_item(struct o_10065250_v113 *self, uint32_t arg1, uintptr_t arg2, uintptr_t *out_ecx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax;
    struct o_1020fe70_3 *ecx;
    uint32_t edx;
    uint32_t t1;
    struct o_1020fe70_3 *t2;
    t1 = (YkWndShop_find_free_sell_slot((uint16_t *)self, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t2 = ((struct o_1020fe70_3 *)(*out_ecx));
    if (((int32_t)t1) >= 0)
    {
        eax = t1;
        ecx = t2;
        if (((int32_t)ecx->a_a4[(int32_t)eax]) < 0)
        {
            edx = (uint32_t)ecx->a_a4[(int32_t)eax];
            ecx->a_0[(int32_t)eax] = (uint16_t)((uint16_t)arg1);
            ecx->a_a4[(int32_t)eax] = arg2;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndShop_set_sell_item(a0, a1, a2, a3) YkWndShop_set_sell_item((struct o_10065250_v113 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
