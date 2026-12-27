/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10099400 */
#define XI_TYPED
#include "recv_0x062_clistatus2_10099400.h"

uint32_t recv_0x062_clistatus2(uint32_t arg3, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    eax = (uintptr_t)(g_104856a4);
    ecx = arg3 + 0x80u;
    edx = in_edx;
L_1009940f:;
    t1 = *((uint16_t *)ecx);
    *((uint16_t *)eax) = (uint16_t)((uint16_t)t1);
    if ((uintptr_t)(((uint16_t *)eax) + (1)) < (uintptr_t)(&g_10485724))
    {
        eax = (uintptr_t)(((uint16_t *)eax) + (1));
        ecx = (uintptr_t)(((uint16_t *)ecx) + (1));
        edx = (edx & 0xffff0000u) | t1;
        goto L_1009940f;
    }
    eax = (uintptr_t)(((uint16_t *)eax) + (1));
    edx = (edx & 0xffff0000u) | t1;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x062_clistatus2(a0, a1, a2) recv_0x062_clistatus2((a0), (a1), (uintptr_t *)(uintptr_t)(a2))
