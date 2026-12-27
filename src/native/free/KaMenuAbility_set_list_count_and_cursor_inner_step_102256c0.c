/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102256c0 */
#define XI_TYPED
#include "KaMenuAbility_set_list_count_and_cursor_inner_step_102256c0.h"

void KaMenuAbility_set_list_count_and_cursor_inner_step(uintptr_t param_1, uint32_t param_2, uintptr_t *out_eax)
{
    uint16_t uVar1;
    if ((param_1 != 0) && (((struct o_102256c0_0 *)param_1)->f_0 != 0))
    {
        uVar1 = ((struct o_102256c0_0 *)param_1)->f_6;
        param_1 = (uint32_t)(((((uint32_t)((short)((uint32_t)param_1 >> 0x10))) & 0xffffu) << 16) | (((uint32_t)uVar1) & 0xffffu));
        if ((uVar1 != 0xffff) && (param_1 = (uint32_t)((uint32_t)uVar1), param_1 == param_2))
        {
            *out_eax = (uint32_t)(((((uint32_t)((uint8_t)(uVar1 >> 8))) & 0xffffffu) << 8) | (1 & 0xffu));
            return;
        }
    }
    *out_eax = (uint32_t)((uint32_t)param_1 & 0xffffff00);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuAbility_set_list_count_and_cursor_inner_step(a0, a1, a2) KaMenuAbility_set_list_count_and_cursor_inner_step((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
