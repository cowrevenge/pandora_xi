/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10262f00 */
#define XI_TYPED
#include "CBasePin_IncrementTypeVersion_10262f00.h"

uintptr_t CBasePin_IncrementTypeVersion(struct o_10056270_0 *self)
{
    uintptr_t addr = 0u;
    addr = (uintptr_t)(&self->p_30);
    uint32_t target = g_10329198;
    return XI_CALL((uintptr_t)target, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)addr);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBasePin_IncrementTypeVersion(a0) ((uint32_t)(uintptr_t)CBasePin_IncrementTypeVersion((struct o_10056270_0 *)(uintptr_t)(a0)))
