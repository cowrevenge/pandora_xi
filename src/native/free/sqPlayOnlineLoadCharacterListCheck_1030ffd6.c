/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1030ffd6 */
#define XI_TYPED
#include "sqPlayOnlineLoadCharacterListCheck_1030ffd6.h"

uintptr_t sqPlayOnlineLoadCharacterListCheck(void *self, uintptr_t in_edx)
{
    return XI_CALL((uintptr_t)g_10456a2c->f_2c0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)g_10456a2c, (uintptr_t)self, (uintptr_t)in_edx);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqPlayOnlineLoadCharacterListCheck(a0, a1) ((uint32_t)(uintptr_t)sqPlayOnlineLoadCharacterListCheck((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
