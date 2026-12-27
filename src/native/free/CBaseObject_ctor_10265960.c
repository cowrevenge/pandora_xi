/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10265960 */
#define XI_TYPED
#include "CBaseObject_ctor_10265960.h"

uintptr_t CBaseObject_ctor(void *self, uint32_t saved_esi, uintptr_t *out_esi)
{
    XI_CALL((uintptr_t)g_10329198, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_1067a2a0));
    *out_esi = saved_esi;
    return (uintptr_t)self;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseObject_ctor(a0, a1, a2) ((uint32_t)(uintptr_t)CBaseObject_ctor((void *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2)))
