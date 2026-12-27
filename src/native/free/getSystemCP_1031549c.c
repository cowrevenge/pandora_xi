/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031549c */
#define XI_TYPED
#include "getSystemCP_1031549c.h"

uintptr_t getSystemCP(void *self, uintptr_t arg1, uintptr_t in_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t t1;
    g_109b26c0 = 0u;
    if (arg1 != 0xfffffffeu)
    {
        goto L_103154bc;
    }
    g_109b26c0 = 1u;
    return XI_CALL_AT(0, (uintptr_t)g_10329270, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)arg1, (uintptr_t)self, (uintptr_t)in_edx);
L_103154bc:;
    if (arg1 != 0xfffffffdu)
    {
        goto L_103154d1;
    }
    g_109b26c0 = 1u;
    return XI_CALL_AT(0, (uintptr_t)g_10329234, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)arg1, (uintptr_t)self, (uintptr_t)in_edx);
L_103154d1:;
    if (arg1 != 0xfffffffcu)
    {
        eax = arg1;
    }
    else
    {
        t1 = g_109b27c8;
        g_109b26c0 = 1u;
        eax = t1;
    }
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define getSystemCP(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a3) getSystemCP((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))))
