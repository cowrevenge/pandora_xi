/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102308a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_step_menu_button_draw_text_shadow_shared_step_b_102308a0.h"

uint32_t MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_step_menu_button_draw_text_shadow_shared_step_b(uint32_t arg1, uint32_t in_eax)
{
uint32_t eax;

    if (((XI_GLOBAL(uint32_t, 0x104807ecu)) & 2u) == 0u)
    {
        eax = in_eax;
        goto L_102308da;
    }
    if ((uint16_t)arg1 < 0xe000u)
    {
        eax = arg1;
        goto L_102308da;
    }
    eax = 0x104804e0u;
L_102308c4: ;
    if ((uint16_t)(arg1 + 0x2000u) == (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) & 0xfffu)) goto L_102308dd;
    if ((int32_t)(eax + 4u) < (int32_t)0x104805e0u)
    {
        eax = eax + 4u;
        goto L_102308c4;
    }
    eax = eax + 4u;
L_102308da: ;
    return eax & 0xffffff00u;
L_102308dd: ;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
