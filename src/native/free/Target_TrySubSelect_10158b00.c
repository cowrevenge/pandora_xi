/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10158b00 */
#define XI_TYPED
#include "Target_TrySubSelect_10158b00.h"
#include "TargetMenu_IsCommand76Or77Active_10158aa0.h"
#include "Target_TrySubSelect_step_input_action_value_get_10159ba0.h"

uintptr_t Target_TrySubSelect(uintptr_t param_1, uint32_t param_2, uintptr_t in_eax, uintptr_t in_ecx, uintptr_t in_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ecx = param_1;
    uintptr_t reg_edx = in_edx;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if (((struct o_10158b00_0 *)param_1)->f_59 != 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | ((struct o_10158b00_0 *)param_1)->f_59;
        goto L_10158b14;
    }
    if (((struct o_10158b00_0 *)param_1)->f_c4 == 0)
    {
        eax = ((struct o_10158b00_0 *)param_1)->f_c4;
        goto L_10158b32;
    }
    eax = ((struct o_10158b00_0 *)param_1)->f_c4;
L_10158b14:;
    if (((struct o_10158b00_0 *)param_1)->f_58 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10158b00_0 *)param_1)->f_58;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10158b00_0 *)param_1)->f_58;
        reg_edx = in_edx;
        {
            pnx_callee_eax = eax;
            reg_ecx = param_1;
            t1 = ((XI_AT(-64) TargetMenu_IsCommand76Or77Active(&pnx_callee_eax, &reg_ecx, &reg_edx)), pnx_callee_eax);
        }
        t2 = reg_edx;
        eax = t1;
        edx = t2;
        if (((uint8_t)eax) != 0u)
        {
            reg_eax = param_2;
            (XI_AT(-64) Target_TrySubSelect_step_input_action_value_get(0u, (struct o_10158ae0_3 *)param_1, (uint32_t)reg_eax, reg_edx, reg_esi, 0u, (struct o_10158ae0_3 *)reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &reg_ecx, &reg_edx, &pnx_callee_esi));
            t3 = 0u;
            eax = t3;
        }
    }
L_10158b32:;
    reg_esi = in_esi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Target_TrySubSelect(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)Target_TrySubSelect((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4)))
