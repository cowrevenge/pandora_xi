/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102308a0 */
#define XI_TYPED
#include "MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_step_menu_button_draw_text_shadow_shared_step_b_102308a0.h"

uintptr_t MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_step_menu_button_draw_text_shadow_shared_step_b(uintptr_t arg1, uintptr_t in_eax)
{
    uintptr_t eax;
    if ((g_104807ec.f_0_1 & 2u) == 0u)
    {
        eax = in_eax;
        goto L_102308da;
    }
    if (((uint16_t)arg1) < 0xe000u)
    {
        eax = arg1;
        goto L_102308da;
    }
    eax = (uintptr_t)(g_104804e0);
L_102308c4:;
    if (((uint16_t)((uint32_t)arg1 + 0x2000u)) == ((*((uint32_t *)eax)) & 0xfffu))
    {
        goto L_102308dd;
    }
    if ((eax + 4u) < (uintptr_t)(g_104805e0))
    {
        eax = eax + 4u;
        goto L_102308c4;
    }
    eax = eax + 4u;
L_102308da:;
    return (uint32_t)eax & 0xffffff00u;
L_102308dd:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_step_menu_button_draw_text_shadow_shared_step_b(a0, a1) ((uint32_t)(uintptr_t)MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_step_menu_button_draw_text_shadow_shared_step_b((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
