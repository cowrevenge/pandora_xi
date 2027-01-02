/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102304b0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "MenuPanelsSubD_do_SetCursor_inner_step_a_102304b0.h"

void MenuPanelsSubD_do_SetCursor_inner_step_a(uintptr_t param_1, uintptr_t *out_eax)
{
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uint32_t eax;
    if (((struct o_102304b0_0 *)param_1)->f_8_2 != 0u)
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | ((struct o_102304b0_0 *)param_1)->f_8_2;
        goto L_102304bc;
    }
    eax = ((uint32_t)in_eax & 0xffff0000u) | ((struct o_102304b0_0 *)param_1)->f_8_2;
    {
        *out_eax = eax & 0xffffff00u;
        return;
    }
L_102304bc:;
    *(uint16_t *)((unsigned char *)param_1 + XI_BY(0xc, 0x18) + (((struct o_102304b0_0 *)param_1)->f_1b_1) * XI_BY(2, 6)) = (uint16_t)((uint16_t)eax);
    ((struct o_102304b0_0 *)param_1)->f_4 = 0u;
    ((struct o_102304b0_0 *)param_1)->f_8_2 = (uint16_t)0u;
    ((struct o_102304b0_0 *)param_1)->f_a_2 = (uint16_t)0u;
    {
        *out_eax = (eax & 0xffffff00u) | 1u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubD_do_SetCursor_inner_step_a(a0, a1) MenuPanelsSubD_do_SetCursor_inner_step_a((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
