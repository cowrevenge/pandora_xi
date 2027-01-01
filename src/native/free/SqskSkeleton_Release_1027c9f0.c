/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027c9f0 */
#define XI_TYPED
#include "SqskSkeleton_Release_1027c9f0.h"

uintptr_t SqskSkeleton_Release(uintptr_t param_1, uintptr_t arg_0x4, uintptr_t in_ecx, uintptr_t in_edx)
{
    XI_ENTER
    uintptr_t eax;
    if (((struct o_1027c9f0_0 *)param_1)->f_1c == 0)
    {
        eax = ((struct o_1027c9f0_0 *)param_1)->f_1c;
        goto L_1027ca02;
    }
    eax = ((struct o_1027c9f0_0 *)param_1)->f_1c;
    param_1 = eax;
    return XI_CALL_AT(0, (uintptr_t)((struct o_1027c9f0_0 *)eax)->f_18, 0x17u, (uintptr_t)eax, (uintptr_t)in_ecx, (uintptr_t)in_edx, 1u, (uintptr_t)param_1);
L_1027ca02:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqskSkeleton_Release(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a1) SqskSkeleton_Release((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4))))
