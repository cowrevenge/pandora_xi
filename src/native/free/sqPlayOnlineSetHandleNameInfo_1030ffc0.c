/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1030ffc0 */
#define XI_TYPED
#include "sqPlayOnlineSetHandleNameInfo_1030ffc0.h"

void sqPlayOnlineSetHandleNameInfo(void *self, uintptr_t in_edx)
{
    XI_CALL((uintptr_t)g_10456a2c->f_2b8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)g_10456a2c, (uintptr_t)self, (uintptr_t)in_edx);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqPlayOnlineSetHandleNameInfo(a0, a1) sqPlayOnlineSetHandleNameInfo((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
