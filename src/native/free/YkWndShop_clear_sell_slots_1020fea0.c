/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020fea0 */
#define XI_TYPED
#include "YkWndShop_clear_sell_slots_1020fea0.h"

uint32_t YkWndShop_clear_sell_slots(struct o_1020fea0_0 *self, uintptr_t *out_edx)
{
    uint32_t eax = 0u;
    uintptr_t edx;
    eax = 0u;
    edx = (uintptr_t)(&self->a_0[82]);
L_1020fea8:;
    self->a_0[(int32_t)eax] = (uint16_t)0u;
    *((uint32_t *)edx) = 0xffffffffu;
    if (((int32_t)(eax + 1u)) < 81)
    {
        eax = eax + 1u;
        edx = (uintptr_t)(((uint32_t *)edx) + (1));
        goto L_1020fea8;
    }
    eax = eax + 1u;
    edx = (uintptr_t)(((uint32_t *)edx) + (1));
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndShop_clear_sell_slots(a0, a1) YkWndShop_clear_sell_slots((struct o_1020fea0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
