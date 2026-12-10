/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102260e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuAbilitySelSubA_OnKeyDown_step_currency_window_get_page_inner_step_inner_step_102260e0.h"

uint32_t KaMenuAbilitySelSubA_OnKeyDown_step_currency_window_get_page_inner_step_inner_step(unsigned char *self, uint32_t value)
{
    uint32_t i = 0u;
const uint16_t needle = (uint16_t)value;

    for (uint32_t i = 0; i < 0x80u; ++i)
    {
        if (xi_ld16(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + i * 2u)) == needle)
        {
            return i;
        }
    }

    return 0xFFFFFFFFu;
    return 0u;
}
