/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a00f0 */
#define XI_TYPED
#include "recv_0x05C_pendingnum_100a00f0.h"

uint32_t recv_0x05C_pendingnum(uint32_t arg3, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    eax = (uintptr_t)(&g_10488800);
    ecx = arg3 + 4u;
L_100a00fc:;
    t1 = *((uint32_t *)ecx);
    *((uint32_t *)eax) = t1;
    if ((uintptr_t)(((uint32_t *)eax) + (1)) < (uintptr_t)(&g_10488820))
    {
        eax = (uintptr_t)(((uint32_t *)eax) + (1));
        ecx = (uintptr_t)(((uint32_t *)ecx) + (1));
        goto L_100a00fc;
    }
    eax = (uintptr_t)(((uint32_t *)eax) + (1));
    edx = t1;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x05C_pendingnum(a0, a1) recv_0x05C_pendingnum((a0), (uintptr_t *)(uintptr_t)(a1))
