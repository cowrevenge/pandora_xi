/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100648d0 */
#define XI_TYPED
#include "script_file_stack_push_wrapper_100648d0.h"
#include "script_file_stack_push_100647c0.h"
#include "script_preprocess_file_wrapper_10064cb0.h"

uint32_t script_file_stack_push_wrapper(uintptr_t param_1, uintptr_t param_2, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = param_1;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_edx = in_edx;
    uintptr_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    eax = param_2;
    ecx = param_1;
L_100648e2:;
    t1 = *((uint8_t *)eax);
    *(uint8_t *)((uintptr_t)((uint8_t *)eax) + param_1 - param_2 + 300) = (uint8_t)((uint8_t)t1);
    if (((uint8_t)t1) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t1;
        goto L_100648e2;
    }
    eax = (uintptr_t)(((uint8_t *)eax) + (1));
    reg_eax = eax;
    t2 = (XI_AT(-64) script_preprocess_file_wrapper((struct o_10064cb0_0 *)param_1, (struct o_100642b0_2 *)param_2, param_1, (uint32_t)reg_edi, (uint32_t)reg_esi, 0u, 0u, 0u, reg_ebp, (uint32_t)reg_ebx, (uint32_t)reg_edi, (uint32_t)(param_1 + 0x12cu) - (uint32_t)param_2, (uint32_t)reg_esi, 0u, 0u, 0u, 0u, param_2, 0u, &pnx_callee_edi, &pnx_callee_esi));
    t3 = reg_edx;
    eax = t2;
    edx = t3;
    reg_eax = eax;
    t4 = (XI_AT(-64) script_file_stack_push((struct o_100647c0_0 *)param_1, param_2, reg_ebx, reg_edi, edx, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx));
    t5 = reg_edx;
    eax = t4;
    edx = t5;
    reg_esi = in_esi;
    reg_edi = in_edi;
    reg_edx = edx;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_file_stack_push_wrapper(a0, a1, a2, a3, a4) script_file_stack_push_wrapper((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4))
