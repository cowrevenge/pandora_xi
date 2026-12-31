/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103101a4 */
#define XI_TYPED
#include "sqGetHostByName_103101a4.h"

void sqGetHostByName(void *self, uintptr_t in_edx)
{
    XI_CALL((uintptr_t)g_10456a2c->f_374, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)g_10456a2c, (uintptr_t)self, (uintptr_t)in_edx);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqGetHostByName(a0, a1) sqGetHostByName((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
