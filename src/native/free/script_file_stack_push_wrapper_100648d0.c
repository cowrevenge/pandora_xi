/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100648d0 */
#define XI_TYPED
#include "script_file_stack_push_wrapper_100648d0.h"

void script_file_stack_push_wrapper(uint32_t param_1, uintptr_t param_2, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx)
{
    char cVar1;
    uintptr_t pcVar2;
    pcVar2 = param_2;
    do
    {
        cVar1 = *((uint8_t *)pcVar2);
        ((uint8_t *)pcVar2)[(int32_t)((uint32_t)((param_1 + 300) - ((int)param_2)))] = (uint8_t)cVar1;
        pcVar2 = (uintptr_t)(((uint8_t *)pcVar2) + (1));
    }
    while (cVar1 != '\0');
    XI_CALL((uintptr_t)c_10064cb0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)param_2);
    XI_CALL((uintptr_t)c_100647c0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)param_2);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_file_stack_push_wrapper(a0, a1, a2, a3, a4) script_file_stack_push_wrapper((a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4))
