/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a2100 */
#define XI_TYPED
#include "RecvSubMapNum_100a2100.h"

uint32_t RecvSubMapNum(uintptr_t arg3, uint32_t in_eax)
{
    uint32_t eax;
    uintptr_t t1;
    if (g_104804c0 != 0u)
    {
        goto L_100a210c;
    }
    eax = (in_eax & 0xffffff00u) | g_104804c0;
    return eax & 0xffffff00u;
L_100a210c:;
    t1 = ((struct o_10005a40_v7208 *)arg3)->f_4;
    g_104804c0 = (uint8_t)0u;
    g_10485a28 = t1;
    return ((uint32_t)arg3 & 0xffffff00u) | 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvSubMapNum(a0, a1) RecvSubMapNum((uintptr_t)(uintptr_t)(a0), (a1))
