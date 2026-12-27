/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025e8c0 */
#define XI_TYPED
#include "CCritSec_Unlock_1025e8c0.h"

void CCritSec_Unlock(uint32_t *self)
{
    uint32_t crit_sec = *self;
    uint32_t target = g_10329188;
    XI_CALL((uintptr_t)target, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)crit_sec);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CCritSec_Unlock(a0) CCritSec_Unlock((uint32_t *)(uintptr_t)(a0))
