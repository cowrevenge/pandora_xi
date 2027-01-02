/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1030ff10 */
#define XI_TYPED
#include "sqPlayOnlineGetDirectoryName_1030ff10.h"

uintptr_t sqPlayOnlineGetDirectoryName(void *self, uintptr_t in_edx)
{
    return XI_CALL((uintptr_t)g_10456a2c.f_0->f_1f8, 0x17u, (uintptr_t)g_10456a2c.f_0, (uintptr_t)self, (uintptr_t)in_edx, 0u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqPlayOnlineGetDirectoryName(a0, a1) ((uint32_t)(uintptr_t)sqPlayOnlineGetDirectoryName((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
