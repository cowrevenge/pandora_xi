/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100afac0 */
#define XI_TYPED
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"

void XiEvent_XiEvent_get_operand_value(struct o_100afac0_0 *param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    uint32_t t1;
    t1 = (((*(uint8_t *)(param_2 + (intptr_t)(int32_t)param_1->f_256 + param_1->f_20 + 1)) * 0x100u) + ((*(uint8_t *)(param_2 + (intptr_t)(int32_t)param_1->f_256 + param_1->f_20 + 2)) * 0x10000u)) + ((*(uint8_t *)(param_2 + (intptr_t)(int32_t)param_1->f_256 + param_1->f_20 + 3)) * 0x1000000u);
    {
        *out_eax = t1 + (*(uint8_t *)(param_2 + (intptr_t)(int32_t)param_1->f_256 + param_1->f_20));
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_XiEvent_get_operand_value(a0, a1, a2) XiEvent_XiEvent_get_operand_value((struct o_100afac0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
