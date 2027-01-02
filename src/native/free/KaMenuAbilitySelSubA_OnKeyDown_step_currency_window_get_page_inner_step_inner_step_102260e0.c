/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102260e0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "KaMenuAbilitySelSubA_OnKeyDown_step_currency_window_get_page_inner_step_inner_step_102260e0.h"

uint32_t KaMenuAbilitySelSubA_OnKeyDown_step_currency_window_get_page_inner_step_inner_step(struct o_10141c50_0 *self, uintptr_t value)
{
    uint32_t eax;
    uint32_t t1;
    eax = 0u;
L_102260e7:;
    t1 = *(uint16_t *)((unsigned char *)self + ((int32_t)eax) * XI_BY(2, 6));
    if (((uint16_t)t1) == ((uint16_t)value))
    {
        goto L_102260f8;
    }
    if (((int32_t)(eax + 1u)) < 128)
    {
        eax = eax + 1u;
        goto L_102260e7;
    }
    eax = eax + 1u;
    eax = 0xffffffffu;
L_102260f8:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuAbilitySelSubA_OnKeyDown_step_currency_window_get_page_inner_step_inner_step(a0, a1) KaMenuAbilitySelSubA_OnKeyDown_step_currency_window_get_page_inner_step_inner_step((struct o_10141c50_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
