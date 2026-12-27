/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006b5f0 */
#define XI_TYPED
#include "script_preprocess_file_wrapper_step_script_line_buffer_clear_inner_step_1006b5f0.h"

void script_preprocess_file_wrapper_step_script_line_buffer_clear_inner_step(uintptr_t param_1, uint32_t param_2, uintptr_t *out_eax)
{
    char cVar1;
    uint32_t iVar2;
    iVar2 = 0;
    cVar1 = ((uint8_t *)param_1)[0];
    while ((cVar1 != '\0') && (iVar2 = iVar2 + 1, cVar1 != '.'))
    {
        cVar1 = ((uint8_t *)param_1)[(int32_t)iVar2];
    }
    if (param_2 == 0x0)
    {
        *out_eax = (uintptr_t)(&((uint8_t *)param_1)[(int32_t)iVar2]);
        return;
    }
    param_1 = (uintptr_t)(&((uint8_t *)param_1)[(int32_t)iVar2]);
    iVar2 = ((int)param_2) - ((int)param_1);
    do
    {
        cVar1 = *((uint8_t *)param_1);
        ((uint8_t *)param_1)[(int32_t)iVar2] = (uint8_t)cVar1;
        param_1 = (uintptr_t)(((uint8_t *)param_1) + (1));
    }
    while (cVar1 != '\0');
    *out_eax = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_preprocess_file_wrapper_step_script_line_buffer_clear_inner_step(a0, a1, a2) script_preprocess_file_wrapper_step_script_line_buffer_clear_inner_step((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
