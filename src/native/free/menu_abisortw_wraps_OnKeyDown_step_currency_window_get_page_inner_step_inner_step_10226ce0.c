/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10226ce0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_abisortw_wraps_OnKeyDown_step_currency_window_get_page_inner_step_inner_step_10226ce0.h"

uint32_t menu_abisortw_wraps_OnKeyDown_step_currency_window_get_page_inner_step_inner_step(unsigned char *self, uint32_t value)
{
    uint32_t i = 0u;
const uint32_t needle = value & 0xFFFFu;

    for (uint32_t i = 0u; i < 0x40u; ++i)
    {
        if ((uint32_t)xi_ld16(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + i * 2u)) == needle)
        {
            return i;
        }
    }

    return 0xFFFFFFFFu;
    return 0u;
}
