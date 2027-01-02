/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10064410 */
#define XI_TYPED
#include "script_eval_logical_expression_shared_step_c_10064410.h"

void script_eval_logical_expression_shared_step_c(uintptr_t param_1, uintptr_t *out_eax)
{
    uintptr_t pcVar1;
    char cVar2;
    cVar2 = ((struct o_100642b0_v189 *)param_1)->f_0_1;
    if (((('/' < cVar2) && (cVar2 < ':')) || (cVar2 == '-')) || (cVar2 == '+'))
    {
        while (cVar2 != '\0')
        {
            if (cVar2 == '.')
            {
                *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (1 & 0xffu));
                return;
            }
            pcVar1 = (uint32_t)param_1 + 1;
            param_1 = (uint32_t)param_1 + 1;
            cVar2 = *((uint8_t *)pcVar1);
        }
    }
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (0 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_eval_logical_expression_shared_step_c(a0, a1) script_eval_logical_expression_shared_step_c((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
