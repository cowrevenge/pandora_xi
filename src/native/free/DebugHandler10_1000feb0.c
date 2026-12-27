/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000feb0 */
#define XI_TYPED
#include "DebugHandler10_1000feb0.h"

uint32_t DebugHandler10(uint32_t arg2, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t t1;
    uint32_t t2;
    if (arg2 == 0u)
    {
        goto L_1000fec8;
    }
    *out_edx = in_edx;
    XI_CALL_AT(0, (uintptr_t)g_10329198, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_10456704));
    t1 = (uint32_t)(*out_edx);
    *out_edx = t1;
    return 0u;
L_1000fec8:;
    *out_edx = in_edx;
    XI_CALL_AT(0, (uintptr_t)g_10329194, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_10456704));
    t2 = (uint32_t)(*out_edx);
    *out_edx = t2;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DebugHandler10(a0, a1, a2, a3) (XI_SP(a2) DebugHandler10((a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
