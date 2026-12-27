/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025f920 */
#define XI_TYPED
#include "CBasePin_QueryInternalConnections_1025f920.h"

void CBasePin_QueryInternalConnections(uintptr_t in_edx, uintptr_t arg_0x4)
{
    XI_ENTER
    uint32_t **t1;
    t1 = ((uint32_t ***)arg_0x4)[-2];
    arg_0x4 = (uintptr_t)t1;
    XI_CALL_AT(0, (uintptr_t)(*(*t1)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)t1, (uintptr_t)(*t1), (uintptr_t)in_edx);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBasePin_QueryInternalConnections(a0, a1, a2) (XI_SP(a1) CBasePin_QueryInternalConnections((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2)))
