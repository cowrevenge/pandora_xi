/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102260e0 */
#define XI_TYPED
#include "KaMenuAbilitySelSubA_OnKeyDown_step_currency_window_get_page_inner_step_inner_step_102260e0.h"

uint32_t KaMenuAbilitySelSubA_OnKeyDown_step_currency_window_get_page_inner_step_inner_step(uint16_t *self, uint32_t value)
{
    uint32_t i = 0u;
    uint16_t needle = (uint16_t)value;
    for (uint32_t i = 0; i < 0x80u; ++i)
    {
        if (self[(int32_t)i] == needle)
        {
            return i;
        }
    }
    return 0xFFFFFFFFu;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuAbilitySelSubA_OnKeyDown_step_currency_window_get_page_inner_step_inner_step(a0, a1) KaMenuAbilitySelSubA_OnKeyDown_step_currency_window_get_page_inner_step_inner_step((uint16_t *)(uintptr_t)(a0), (a1))
