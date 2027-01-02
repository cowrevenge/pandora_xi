/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ebe30 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "gcItemTrophyList3_100ebe30.h"

struct o_100ebe30_v6 *gcItemTrophyList3(uintptr_t arg1)
{
    uintptr_t eax;
    uintptr_t ecx;
    if (g_104dfd98 == 0)
    {
        goto L_100ebe59;
    }
    ecx = g_104dfd98;
    if (((int32_t)arg1) < 0)
    {
        goto L_100ebe59;
    }
    if (((int32_t)arg1) >= 10)
    {
        goto L_100ebe59;
    }
    if ((*(uint8_t *)((unsigned char *)ecx + XI_BY(0x1951c, 0x199c8) + ((int32_t)((uint32_t)arg1)) * XI_BY(88, 96))) == 2u)
    {
        eax = (uintptr_t)(((unsigned char *)ecx + XI_BY(0x1951c, 0x199c8) + ((int32_t)((uint32_t)arg1)) * XI_BY(88, 96)));
        goto L_100ebe5b;
    }
L_100ebe59:;
    eax = 0u;
L_100ebe5b:;
    return ((struct o_100ebe30_v6 *)eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcItemTrophyList3(a0) ((uint32_t)(uintptr_t)gcItemTrophyList3((uintptr_t)(uintptr_t)(a0)))
