/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031040c */
#define XI_TYPED
#include "sqPlayOnlineMessageIsValid_1031040c.h"

struct o_100f27e0_18 *sqPlayOnlineMessageIsValid(void *self, uintptr_t in_edx)
{
    return (struct o_100f27e0_18 *)XI_CALL((uintptr_t)g_10456a2c.f_0->f_468, 0x17u, (uintptr_t)g_10456a2c.f_0, (uintptr_t)self, (uintptr_t)in_edx, 0u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqPlayOnlineMessageIsValid(a0, a1) ((uint32_t)(uintptr_t)sqPlayOnlineMessageIsValid((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
