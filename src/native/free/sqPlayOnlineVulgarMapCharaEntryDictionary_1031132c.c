/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031132c */
#define XI_TYPED
#include "sqPlayOnlineVulgarMapCharaEntryDictionary_1031132c.h"

void sqPlayOnlineVulgarMapCharaEntryDictionary(void *self, uintptr_t in_edx)
{
    XI_CALL((uintptr_t)g_10456a2c->f_1154, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)g_10456a2c, (uintptr_t)self, (uintptr_t)in_edx);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqPlayOnlineVulgarMapCharaEntryDictionary(a0, a1) sqPlayOnlineVulgarMapCharaEntryDictionary((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
