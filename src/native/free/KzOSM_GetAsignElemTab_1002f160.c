/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002f160 */
#define XI_TYPED
#include "KzOSM_GetAsignElemTab_1002f160.h"

uintptr_t KzOSM_GetAsignElemTab(uint32_t arg1, uintptr_t *out_eax)
{
    XI_ENTER
    uint32_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if (g_1045b690[(int32_t)arg1] == 0u)
    {
        goto L_1002f18f;
    }
    edx = g_1045b690[(int32_t)arg1];
    t1 = g_10457554[(int32_t)arg1];
    t2 = ((struct o_10002be0_v0 *)g_1045666c)->f_c;
    *out_eax = t2;
    t3 = XI_CALL_AT(0, (uintptr_t)((struct o_100108b0_v461 *)(*((uintptr_t *)((struct o_10002be0_v0 *)g_1045666c)->f_c)))->f_14c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)arg1, (uintptr_t)t2, (uintptr_t)arg1, (uintptr_t)edx, (uintptr_t)t1);
    return t3;
L_1002f18f:;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzOSM_GetAsignElemTab(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a1) KzOSM_GetAsignElemTab((a0), (uintptr_t *)(uintptr_t)(a2))))
