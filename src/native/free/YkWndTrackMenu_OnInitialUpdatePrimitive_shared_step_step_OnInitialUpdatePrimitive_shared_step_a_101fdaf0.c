/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fdaf0 */
#define XI_TYPED
#include "YkWndTrackMenu_OnInitialUpdatePrimitive_shared_step_step_OnInitialUpdatePrimitive_shared_step_a_101fdaf0.h"
#include "menu_bluinven_fn_101fd9f0_101fd9f0.h"

void YkWndTrackMenu_OnInitialUpdatePrimitive_shared_step_step_OnInitialUpdatePrimitive_shared_step_a(uintptr_t param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_eax = param_3;
    uintptr_t puVar1;
    puVar1 = (menu_bluinven_fn_101fd9f0(param_1, (*out_eax), out_eax), (*out_eax));
    if (puVar1 == 0)
    {
        *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (0 & 0xffu));
        return;
    }
    if (param_2 != 0)
    {
        ((struct o_101fdaf0_v4 *)puVar1)->f_4 = 0xffff;
        ((struct o_101fdaf0_4 *)(*out_ecx))->f_54 = (uint32_t)(((struct o_101fdaf0_4 *)(*out_ecx))->f_54 & (~((struct o_101fdaf0_v4 *)puVar1)->f_0));
    }
    ((struct o_101fdaf0_4 *)(*out_ecx))->f_34 = (uint8_t)((char)((struct o_101fdaf0_v4 *)puVar1)->f_c_4);
    ((struct o_101fdaf0_4 *)(*out_ecx))->f_35 = (uint8_t)((struct o_101fdaf0_v4 *)puVar1)->f_d_1;
    ((struct o_101fdaf0_4 *)(*out_ecx))->f_38 = ((struct o_101fdaf0_v4 *)puVar1)->f_8;
    ((struct o_101fdaf0_4 *)(*out_ecx))->f_36 = (uint8_t)((struct o_101fdaf0_v4 *)puVar1)->f_e_1;
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (1 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndTrackMenu_OnInitialUpdatePrimitive_shared_step_step_OnInitialUpdatePrimitive_shared_step_a(a0, a1, a2, a3, a4) YkWndTrackMenu_OnInitialUpdatePrimitive_shared_step_step_OnInitialUpdatePrimitive_shared_step_a((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
