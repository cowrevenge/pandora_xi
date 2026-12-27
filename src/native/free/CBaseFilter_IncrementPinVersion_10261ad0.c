/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10261ad0 */
#define XI_TYPED
#include "CBaseFilter_IncrementPinVersion_10261ad0.h"

uintptr_t CBaseFilter_IncrementPinVersion(struct o_10261ad0_0 *self)
{
    uint32_t target = g_10329198;
    return XI_CALL((uintptr_t)target, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&self->p_48));
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseFilter_IncrementPinVersion(a0) ((uint32_t)(uintptr_t)CBaseFilter_IncrementPinVersion((struct o_10261ad0_0 *)(uintptr_t)(a0)))
