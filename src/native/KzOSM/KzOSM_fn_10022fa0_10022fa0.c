/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10022fa0 */
#define XI_TYPED
#include "KzOSM_fn_10022fa0_10022fa0.h"

uintptr_t KzOSM_fn_10022fa0(uint32_t arg1, uintptr_t *out_eax)
{
    XI_ENTER
    uint32_t ecx;
    uintptr_t t1;
    uintptr_t t2;
    g_10456e4c = arg1;
    if (g_10456e4c == 0u)
    {
        goto L_10022fcd;
    }
    ecx = g_10456e4c;
    t1 = ((struct o_10002be0_v0 *)g_1045666c)->f_c;
    *out_eax = t1;
    t2 = XI_CALL_AT(0, (uintptr_t)((struct o_100108b0_v461 *)(*((uintptr_t *)t1)))->f_130, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)ecx, (uintptr_t)t1, (uintptr_t)ecx);
    return t2;
L_10022fcd:;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzOSM_fn_10022fa0(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a1) KzOSM_fn_10022fa0((a0), (uintptr_t *)(uintptr_t)(a2))))
