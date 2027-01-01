/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018c4d0 */
#define XI_TYPED
#include "EnableGameTimer_10XiDateTimeFv_native_1018c4d0.h"
#include "XiZone_UpdateTree_101889e0.h"

void EnableGameTimer_10XiDateTimeFv_native(void)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_edx = 0u;
    uint32_t in_eax = 0u;
    uint32_t self = 0u;
    uint32_t in_edx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    g_10377c6c = (uint8_t)1u;
    reg_edx = in_edx;
    t1 = XI_CALL_AT(0, (uintptr_t)c_1018c2b0, 0x7u, (uintptr_t)in_eax, (uintptr_t)self, (uintptr_t)((uint32_t)reg_edx), 0u);
    t2 = (uint32_t)reg_edx;
    eax = t1;
    edx = t2;
    if (g_1065cb04 == 0)
    {
        goto L_1018c4eb;
    }
    ecx = g_1065cb04;
    reg_edx = edx;
    reg_eax = ((XI_AT(0) XiZone_UpdateTree((struct o_101889e0_0 *)ecx, eax, edx, &pnx_callee_eax, &reg_edx)), pnx_callee_eax);
    return;
L_1018c4eb:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define EnableGameTimer_10XiDateTimeFv_native(a0) (XI_SP(a0) EnableGameTimer_10XiDateTimeFv_native())
