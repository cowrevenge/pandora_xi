/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103103bf */
#define XI_TYPED
#include "sqPlayOnlineMessageRecv_103103bf.h"

void sqPlayOnlineMessageRecv(void *self, uint32_t in_edx)
{
    XI_CALL((uintptr_t)g_10456a2c->f_44c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)g_10456a2c, (uintptr_t)self, (uintptr_t)in_edx);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqPlayOnlineMessageRecv(a0, a1) sqPlayOnlineMessageRecv((void *)(uintptr_t)(a0), (a1))
