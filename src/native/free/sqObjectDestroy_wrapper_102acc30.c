/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102acc30 */
#define XI_TYPED
#include "sqObjectDestroy_wrapper_102acc30.h"
#include "SqObject_Release_10285760.h"

uintptr_t sqObjectDestroy_wrapper(uintptr_t param_1, uintptr_t arg_0x4, uint32_t in_ecx, uintptr_t in_edx)
{
    XI_ENTER
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ecx = in_ecx;
    uintptr_t reg_edx = in_edx;
    struct o_n17769 **eax;
    uintptr_t t1;
    t1 = (uintptr_t)((struct o_102acc30_0 *)param_1)->f_34;
    if (t1 == 0)
    {
        goto L_102acc45;
    }
    eax = &((struct o_102acc30_0 *)param_1)->f_34;
    param_1 = (uintptr_t)eax;
    {
        reg_ecx = in_ecx;
        reg_eax = (XI_AT(0) SqObject_Release(in_edx, (uintptr_t)((struct o_n17769 **)param_1), &reg_ecx, &reg_edx));
    }
    return reg_eax;
L_102acc45:;
    return (uint32_t)reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqObjectDestroy_wrapper(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a1) sqObjectDestroy_wrapper((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4))))
