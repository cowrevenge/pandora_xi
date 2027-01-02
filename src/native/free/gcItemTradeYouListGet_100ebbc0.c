/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ebbc0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "gcItemTradeYouListGet_100ebbc0.h"

uint32_t gcItemTradeYouListGet(struct o_10005a40_v6732 *arg1, uint32_t arg2, uint32_t in_eax, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    if (g_104dfd98 != 0)
    {
        ecx = g_104dfd98;
        goto L_100ebbcd;
    }
    return in_eax & 0xffffff00u;
L_100ebbcd:;
    if (((uint8_t)arg2) < 0xau)
    {
        goto L_100ebbd8;
    }
    return arg2 & 0xffffff00u;
L_100ebbd8:;
    if ((*(uint32_t *)((unsigned char *)ecx + XI_BY(0x1930c, 0x197b8) + ((uint8_t)arg2) * 44)) != 0u)
    {
        eax = (uintptr_t)(((unsigned char *)ecx + XI_BY(0x19308, 0x197b4) + ((uint8_t)arg2) * 44));
        goto L_100ebbf4;
    }
    eax = (uintptr_t)(((unsigned char *)ecx + XI_BY(0x19308, 0x197b4) + ((uint8_t)arg2) * 44));
    *out_edx = ((uint8_t)arg2) * 5u;
    return (uint32_t)eax & 0xffffff00u;
L_100ebbf4:;
    arg1->f_0 = eax;
    *out_edx = ((uint8_t)arg2) * 5u;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcItemTradeYouListGet(a0, a1, a2, a3) gcItemTradeYouListGet((struct o_10005a40_v6732 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3))
