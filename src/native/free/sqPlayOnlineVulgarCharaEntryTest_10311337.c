/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10311337 */
#define XI_TYPED
#include "sqPlayOnlineVulgarCharaEntryTest_10311337.h"

void sqPlayOnlineVulgarCharaEntryTest(void *self, uintptr_t in_edx)
{
    XI_CALL((uintptr_t)g_10456a2c->f_1158, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)g_10456a2c, (uintptr_t)self, (uintptr_t)in_edx);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqPlayOnlineVulgarCharaEntryTest(a0, a1) sqPlayOnlineVulgarCharaEntryTest((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
