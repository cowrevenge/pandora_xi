/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102260e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuAbilitySelSubA_OnKeyDown_step_currency_window_get_page_inner_step_inner_step_102260e0.h"

uint32_t KaMenuAbilitySelSubA_OnKeyDown_step_currency_window_get_page_inner_step_inner_step(unsigned char *self, uint32_t value)
{
    uint32_t eax;
    uint32_t t1;

    eax = 0u;
L_102260e7: ;
    t1 = xi_ld16(XI_PTR(unsigned char *, eax * 2u + (uint32_t)(uintptr_t)(self)));
    if ((uint16_t)t1 == (uint16_t)value) goto L_102260f8;
    if ((int32_t)(eax + 1u) < 128)
    {
        eax = eax + 1u;
        goto L_102260e7;
    }
    eax = eax + 1u;
    eax = 0xffffffffu;
L_102260f8: ;
    return eax;
}
