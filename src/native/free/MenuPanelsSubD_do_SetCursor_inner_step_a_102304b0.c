/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102304b0 */
#define XI_TYPED
#include "MenuPanelsSubD_do_SetCursor_inner_step_a_102304b0.h"

void MenuPanelsSubD_do_SetCursor_inner_step_a(struct o_102304b0_0 *param_1, uintptr_t *out_eax)
{
    short sVar1;
    sVar1 = param_1->f_8;
    if (sVar1 == 0)
    {
        *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffff0000u) | (0 & 0xffffu));
        return;
    }
    param_1->a_c[(int32_t)((uint32_t)param_1->f_1b)] = (uint16_t)sVar1;
    param_1->f_4 = 0;
    param_1->f_8 = (uint16_t)0;
    param_1->f_a = (uint16_t)0;
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffff0000u) | (((uint32_t)(((((uint32_t)((char)(((uint16_t)sVar1) >> 8))) & 0xffu) << 8) | (1 & 0xffu))) & 0xffffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubD_do_SetCursor_inner_step_a(a0, a1) MenuPanelsSubD_do_SetCursor_inner_step_a((struct o_102304b0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
