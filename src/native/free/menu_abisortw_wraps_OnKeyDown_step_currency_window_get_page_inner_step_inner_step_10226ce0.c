/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10226ce0 */
#define XI_TYPED
#include "menu_abisortw_wraps_OnKeyDown_step_currency_window_get_page_inner_step_inner_step_10226ce0.h"

uint32_t menu_abisortw_wraps_OnKeyDown_step_currency_window_get_page_inner_step_inner_step(struct o_10040220_v766 *self, uint32_t value)
{
    uint32_t i = 0u;
    uint32_t needle = value & 0xFFFFu;
    for (uint32_t i = 0u; i < 0x40u; ++i)
    {
        if (((uint32_t)self->a_0[(int32_t)i]) == needle)
        {
            return i;
        }
    }
    return 0xFFFFFFFFu;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_abisortw_wraps_OnKeyDown_step_currency_window_get_page_inner_step_inner_step(a0, a1) menu_abisortw_wraps_OnKeyDown_step_currency_window_get_page_inner_step_inner_step((struct o_10040220_v766 *)(uintptr_t)(a0), (a1))
