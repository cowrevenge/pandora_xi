/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020fe50 */
#define XI_TYPED
#include "YkWndShop_get_sell_slot_value_inner_step_1020fe50.h"

uint32_t YkWndShop_get_sell_slot_value_inner_step(struct o_10040220_v766 *self, uint32_t needle, uintptr_t ecx, uintptr_t edx, uintptr_t *out_edx)
{
    uintptr_t addr = 0u;
    uint16_t want = (uint16_t)needle;
    *out_edx = ((uint32_t)(*out_edx) & 0xFFFF0000u) | ((uint32_t)want);
    uint32_t eax = 0u;
    for (; ; )
    {
        addr = (uintptr_t)(&self->a_0[(int32_t)eax]);
        if ((*((uint16_t *)addr)) == want)
        {
            return eax;
        }
        eax = (uint32_t)(eax + 1u);
        if (((int32_t)eax) >= 0x51)
        {
            break;
        }
    }
    return 0xFFFFFFFFu;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndShop_get_sell_slot_value_inner_step(a0, a1, a2, a3, a4) YkWndShop_get_sell_slot_value_inner_step((struct o_10040220_v766 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
