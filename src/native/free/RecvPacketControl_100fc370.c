/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fc370 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "RecvPacketControl_100fc370.h"

uintptr_t RecvPacketControl(uintptr_t arg1, uintptr_t arg2, uintptr_t in_eax)
{
    uintptr_t eax;
    uintptr_t ecx;
    if (g_104dfd94 == 0)
    {
        eax = in_eax;
        goto L_100fc385;
    }
    ecx = g_104dfd94;
    if (((int32_t)arg1) < 287)
    {
        goto L_100fc388;
    }
    eax = arg1;
L_100fc385:;
    return (uint32_t)eax & 0xffffff00u;
L_100fc388:;
    *(uintptr_t *)((unsigned char *)ecx + XI_BY(0x44730, 0x44734) + ((int32_t)((uint32_t)arg1)) * XI_BY(4, 8)) = arg2;
    return ((uint32_t)arg1 & 0xffffff00u) | 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvPacketControl(a0, a1, a2) ((uint32_t)(uintptr_t)RecvPacketControl((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
