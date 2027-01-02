/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10213bd0 */
#define XI_TYPED
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_SetHelpString_wrapper_inner_step_a_10213bd0.h"

void menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_SetHelpString_wrapper_inner_step_a(struct o_10213bd0_0 *param_1)
{
    short sVar1;
    short sVar2;
    struct o_10213bd0_v5 *iVar3;
    if (param_1->f_12c != '\0')
    {
        iVar3 = param_1->a_10[(int32_t)((uint32_t)param_1->f_128)].f_0;
        if (param_1->f_128 == 0)
        {
            param_1->f_17a = (uint16_t)0;
            return;
        }
        sVar1 = iVar3->f_1a;
        sVar2 = iVar3->f_12;
        if (((int)((short)(param_1->f_186 + param_1->f_17e))) <= ((int)(((int)((short)(sVar2 + sVar1))) + ((uint32_t)param_1->f_16c))))
        {
            param_1->f_17a = (uint16_t)(param_1->f_17a + ((((param_1->f_186 + param_1->f_17e) - param_1->f_16c) - sVar2) - sVar1));
            return;
        }
        if (((int)sVar2) < ((int)(((uint32_t)param_1->f_15a) + ((int)param_1->f_17e))))
        {
            param_1->f_17a = (uint16_t)((param_1->f_17a + (param_1->f_15a - sVar2)) + param_1->f_17e);
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_SetHelpString_wrapper_inner_step_a(a0) menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_SetHelpString_wrapper_inner_step_a((struct o_10213bd0_0 *)(uintptr_t)(a0))
