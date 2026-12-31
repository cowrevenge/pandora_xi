/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002f1a0 */
#define XI_TYPED
#include "KzOSM_fn_1002f1a0_1002f1a0.h"

uintptr_t KzOSM_fn_1002f1a0(uintptr_t *out_eax)
{
    XI_ENTER
    uint32_t ecx;
    uintptr_t t1;
    uintptr_t t2;
    if (g_1045b6a0 == 0u)
    {
        goto L_1002f1bd;
    }
    ecx = g_1045b6a0;
    t1 = ((struct o_10002be0_v0 *)g_1045666c)->f_c;
    *out_eax = t1;
    t2 = XI_CALL_AT(0, (uintptr_t)((struct o_100108b0_v461 *)(*((uintptr_t *)t1)))->f_130, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)ecx, (uintptr_t)t1, (uintptr_t)ecx);
    return t2;
L_1002f1bd:;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzOSM_fn_1002f1a0(a0, a1) ((uint32_t)(uintptr_t)(XI_SP(a0) KzOSM_fn_1002f1a0((uintptr_t *)(uintptr_t)(a1))))
