/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e8f70 */
#define XI_TYPED
#include "gcGroupNumGet_100e8f70.h"

uintptr_t gcGroupNumGet(uint32_t arg1, uintptr_t in_eax)
{
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uint32_t esi;
    if (g_104dfd98 == 0)
    {
        eax = in_eax;
        goto L_100e8f89;
    }
    edx = g_104dfd98;
    if (((uint8_t)arg1) == 0u)
    {
        goto L_100e8f8d;
    }
    if (((uint8_t)arg1) == 5u)
    {
        edi = 0u;
        goto L_100e8f92;
    }
    eax = ((uint32_t)in_eax & 0xffffff00u) | ((uint8_t)arg1);
L_100e8f89:;
    return (uint32_t)eax & 0xffffff00u;
L_100e8f8d:;
    edi = 1u;
L_100e8f92:;
    eax = (uint32_t)in_eax & 0xffffff00u;
    ecx = edx + 0x580cu;
    esi = 0x14u;
L_100e8fa2:;
    if (((uint32_t *)ecx)[-8] != 0u)
    {
        if (edi == 0u)
        {
            goto L_100e8fbc;
        }
        if (((((struct o_10014220_v6 *)edx)->f_97f8_4 ^ (*((uint32_t *)ecx))) & 3u) != 0u)
        {
            goto L_100e8fbe;
        }
    L_100e8fbc:;
        eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)eax)) + 1u));
    }
L_100e8fbe:;
    if (esi != 1u)
    {
        ecx = (uintptr_t)(((uint32_t *)ecx) + (28));
        esi = esi - 1u;
        goto L_100e8fa2;
    }
    return (uint32_t)eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcGroupNumGet(a0, a1) ((uint32_t)(uintptr_t)gcGroupNumGet((a0), (uintptr_t)(uintptr_t)(a1)))
