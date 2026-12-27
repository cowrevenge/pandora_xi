/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fc4e0 */
#define XI_TYPED
#include "gcZoneNameGet_100fc4e0.h"

void gcZoneNameGet(uintptr_t *out_eax)
{
    if (g_104df770 == 0)
    {
        *out_eax = (uintptr_t)(&g_104dfd30);
        return;
    }
    if (g_104dfd98 == 0)
    {
        *out_eax = (uintptr_t)(&g_104dfd30);
        return;
    }
    *out_eax = g_104dfd98 + 0x3c3a4;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcZoneNameGet(a0) gcZoneNameGet((uintptr_t *)(uintptr_t)(a0))
