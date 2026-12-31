/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019e260 */
#define XI_TYPED
#include "XiEvent_open_password_window_forward_helper_inner_step_1019e260.h"

void XiEvent_open_password_window_forward_helper_inner_step(struct o_1019e260_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t *out_eax)
{
    uint32_t iVar1;
    uintptr_t puVar2;
    if (param_2 != -2)
    {
        *out_eax = 0xffffffff;
        return;
    }
    puVar2 = (uintptr_t)(&param_1->p_8);
    for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + (-1))
    {
        *((uint32_t *)puVar2) = *((uint32_t *)param_3);
        param_3 = (uintptr_t)(((uint32_t *)param_3) + (1));
        puVar2 = (uintptr_t)(((uint32_t *)puVar2) + (1));
    }
    param_1->f_27 = (uint8_t)0;
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_open_password_window_forward_helper_inner_step(a0, a1, a2, a3) XiEvent_open_password_window_forward_helper_inner_step((struct o_1019e260_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
