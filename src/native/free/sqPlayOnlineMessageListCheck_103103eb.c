/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103103eb */
#define XI_TYPED
#include "sqPlayOnlineMessageListCheck_103103eb.h"

void sqPlayOnlineMessageListCheck(void *self, uint32_t in_edx)
{
    XI_CALL((uintptr_t)g_10456a2c->f_45c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)g_10456a2c, (uintptr_t)self, (uintptr_t)in_edx);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqPlayOnlineMessageListCheck(a0, a1) sqPlayOnlineMessageListCheck((void *)(uintptr_t)(a0), (a1))
