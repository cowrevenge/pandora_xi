/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10230a80 */
#define XI_TYPED
#include "MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_step_menu_button_draw_text_shadow_shared_step_10230a80.h"

void MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_step_menu_button_draw_text_shadow_shared_step(uintptr_t param_1, uintptr_t *out_eax)
{
    uint32_t eax;
    uint32_t t1;
    t1 = g_104807ec.f_0_1;
    if ((t1 & 2u) == 0u)
    {
        goto L_10230ab8;
    }
    if (((uint16_t)param_1) < 0xe000u)
    {
        goto L_10230ab8;
    }
    eax = 0u;
L_10230aa1:;
    if (((uint16_t)((uint32_t)param_1 + 0x2000u)) == (g_104804e0[(int32_t)eax] & 0xfffu))
    {
        goto L_10230abb;
    }
    if (((int32_t)(eax + 1u)) < 64)
    {
        eax = eax + 1u;
        goto L_10230aa1;
    }
L_10230ab8:;
    {
        *out_eax = 0u;
        return;
    }
L_10230abb:;
    {
        *out_eax = g_104804e0[(int32_t)eax] >> 0xcu;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_step_menu_button_draw_text_shadow_shared_step(a0, a1) MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_step_menu_button_draw_text_shadow_shared_step((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
