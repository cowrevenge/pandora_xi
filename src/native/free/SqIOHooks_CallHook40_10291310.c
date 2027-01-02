/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10291310 */
#define XI_TYPED
#include "SqIOHooks_CallHook40_10291310.h"

void SqIOHooks_CallHook40(uintptr_t in_edx, uintptr_t arg_0x4)
{
    XI_ENTER
    uint32_t eax;
    uintptr_t ecx;
    if (((struct o_100224d0_v1165 *)arg_0x4)->f_40 == 0u)
    {
        goto L_10291321;
    }
    eax = ((struct o_100224d0_v1165 *)arg_0x4)->f_40;
    ecx = (uintptr_t)((struct o_100224d0_v1165 *)arg_0x4);
    arg_0x4 = ecx;
    XI_CALL_AT(0, (uintptr_t)eax, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)eax, (uintptr_t)ecx, (uintptr_t)in_edx);
    return;
    return;
L_10291321:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqIOHooks_CallHook40(a0, a1, a2) (XI_SP(a1) SqIOHooks_CallHook40((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2)))
